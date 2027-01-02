#include "Ranks.h"

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // End namespace

const std::string kRankPrimaryLabel = "Primary";
const std::string kRankSecondaryLabel = "Secondary";
const std::string kRankTertiaryLabel = "Tertiary";
const RankType kRankPrimary = {kRankPrimaryId, kRankPrimaryLabel};
const RankType kRankSecondary = {kRankSecondaryId, kRankSecondaryLabel};
const RankType kRankTertiary = {kRankTertiaryId, kRankTertiaryLabel};
const RankType kRankUnknown = {0, ""};

const RankType kRanks[]{
    kRankUnknown,
    kRankPrimary,
    kRankSecondary,
    kRankTertiary,
};

TestBundle test_GetRank() {
  return describe("SBF::GetRank", []() {
    return TestBundle(
        {
            it("should get {0, \"\"} for invalid rank id 0", []() { expect(GetRank(0)).toEqual(RankType({0, ""})); }),
            it("should get {1, \"Primary\"} for rank id 1",
               []() { expect(GetRank(1)).toEqual(RankType({1, "Primary"})); }),
            it("should get {2, \"Secondary\"} for rank id 2",
               []() { expect(GetRank(2)).toEqual(RankType({2, "Secondary"})); }),
            it("should get {3, \"Tertiary\"} for rank id 3",
               []() { expect(GetRank(3)).toEqual(RankType({3, "Tertiary"})); }),
            it("should get {0, \"\"} for invalid rank id 6", []() { expect(GetRank(6)).toEqual(RankType({0, ""})); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillRanks() {
  return describe("SBF::FillRanks", []() {
    return TestBundle(
        {
            it("should fill ranks",
               []() {
                 vector<RankType> expected = {
                     kRankPrimary,
                     kRankSecondary,
                     kRankTertiary,
                 };
                 vector<RankType> actual = {{-5, "This should be removed."}};
                 FillRanks(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_RankType_operator_extract() {
  return describe("SBF::RankType::operator<<", []() {
    auto fnToTest = [](const RankType& rank) -> string {
      ostringstream os;
      os << rank;
      return os.str();
    };
    return TestBundle(
        {
            it("should print an invalid rank",
               [=]() { expect(fnToTest(RankType{0, ""})).toEqual("Rank: {id: 0, label: \"\"}"); }),
            it("should print primary",
               [=]() { expect(fnToTest(kRankPrimary)).toEqual("Rank: {id: 1, label: \"Primary\"}"); }),
            it("should print secondary",
               [=]() { expect(fnToTest(kRankSecondary)).toEqual("Rank: {id: 2, label: \"Secondary\"}"); }),
            it("should print tertiary",
               [=]() { expect(fnToTest(kRankTertiary)).toEqual("Rank: {id: 3, label: \"Tertiary\"}"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_RankType_operator_equal_to() {
  return describe("SBF::RankType::operator==", []() {
    auto fnToTest = [](const RankType& left, const RankType& right) { return left == right; };
    return TestBundle(
        {
            it("should return true when comparing an rank to itself",
               [=]() { expect(fnToTest(kRankPrimary, kRankPrimary)).toEqual(true); }),
            it("should return true when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(kRankSecondary, RankType({kRankSecondaryId, kRankSecondaryLabel}))).toEqual(true);
               }),
            it("should return false when comparing two different rank gropus",
               [=]() { expect(fnToTest(kRankPrimary, kRankTertiary)).toEqual(false); }),
        },
        DescribeOptions());
  });
}

TestBundle test_RankType_operator_not_equal_to() {
  return describe("SBF::RankType::operator!=", []() {
    auto fnToTest = [](const RankType& left, const RankType& right) { return left != right; };
    return TestBundle(
        {
            it("should return false when comparing an rank to itself",
               [=]() { expect(fnToTest(kRankPrimary, kRankPrimary)).toEqual(false); }),
            it("should return false when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(kRankSecondary, RankType({kRankSecondaryId, kRankSecondaryLabel}))).toEqual(false);
               }),
            it("should return true when comparing two different rank gropus",
               [=]() { expect(fnToTest(kRankSecondary, kRankTertiary)).toEqual(true); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_RankType_operator_extract(),
      test_RankType_operator_equal_to(),
      test_RankType_operator_not_equal_to(),
      test_GetRank(),
      test_FillRanks(),
  });
}
