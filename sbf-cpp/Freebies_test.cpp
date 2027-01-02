#include "Freebies.h"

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

const int kFreebieDisciplineCost = 7;
const std::string kFreebieDisciplineName = "Discipline";
const std::string kFreebieDisciplineLabel = "Add a discipline dot    7 points";
const FreebieType kFreebieDiscipline = {
    kFreebieDisciplineId, kFreebieDisciplineCost, kFreebieDisciplineName, kFreebieDisciplineLabel};
const int kFreebieAttributeCost = 5;
const std::string kFreebieAttributeName = "Attribute";
const std::string kFreebieAttributeLabel = "Add an attribute dot    5 points";
const FreebieType kFreebieAttribute = {
    kFreebieAttributeId, kFreebieAttributeCost, kFreebieAttributeName, kFreebieAttributeLabel};
const int kFreebieAbilityCost = 2;
const std::string kFreebieAbilityName = "Ability";
const std::string kFreebieAbilityLabel = "Add an ability dot      2 points";
const FreebieType kFreebieAbility = {kFreebieAbilityId, kFreebieAbilityCost, kFreebieAbilityName, kFreebieAbilityLabel};
const int kFreebieVirtueCost = 2;
const std::string kFreebieVirtueName = "Virtue";
const std::string kFreebieVirtueLabel = "Add a virtue dot        2 points";
const FreebieType kFreebieVirtue = {kFreebieVirtueId, kFreebieVirtueCost, kFreebieVirtueName, kFreebieVirtueLabel};
const int kFreebieHumanityCost = 1;
const std::string kFreebieHumanityName = "Humanity";
const std::string kFreebieHumanityLabel = "Add a humanity dot      1 point";
const FreebieType kFreebieHumanity = {
    kFreebieHumanityId, kFreebieHumanityCost, kFreebieHumanityName, kFreebieHumanityLabel};
const int kFreebieBackgroundCost = 1;
const std::string kFreebieBackgroundName = "Background";
const std::string kFreebieBackgroundLabel = "Add a background dot    1 point";
const FreebieType kFreebieBackground = {
    kFreebieBackgroundId, kFreebieBackgroundCost, kFreebieBackgroundName, kFreebieBackgroundLabel};
const int kFreebieShowCharacterSheetCost = 0;
const std::string kFreebieShowCharacterSheetName = "Show character sheet";
const std::string kFreebieShowCharacterSheetLabel = "Show character sheet";
const FreebieType kFreebieShowCharacterSheet = {kFreebieShowCharacterSheetId,
                                                kFreebieShowCharacterSheetCost,
                                                kFreebieShowCharacterSheetName,
                                                kFreebieShowCharacterSheetLabel};

TestBundle test_FreebieType_operator_extract() {
  return describe("SBF::FreebieType::operator<<", []() {
    auto fnToTest = [](const FreebieType& freebie) -> string {
      ostringstream os;
      os << freebie;
      return os.str();
    };
    return TestBundle(
        {
            it("should print an invalid freebie",
               [=]() {
                 expect(fnToTest(FreebieType{16, 42, "asdf", "fdsa"}))
                     .toEqual("Freebie: {id: 16, cost: 42, name: \"asdf\", label: \"fdsa\"}");
               }),
            it("should print the unknown freebie",
               [=]() {
                 expect(fnToTest(kFreebieUnknown)).toEqual("Freebie: {id: 0, cost: 0, name: \"\", label: \"\"}");
               }),
            it("should print the discipline freebie",
               [=]() {
                 expect(fnToTest(kFreebieDiscipline))
                     .toEqual(
                         "Freebie: {id: 1, cost: 7, name: \"Discipline\", label: \"Add a discipline dot    7 "
                         "points\"}");
               }),
            it("should print the attribute freebie",
               [=]() {
                 expect(fnToTest(kFreebieAttribute))
                     .toEqual(
                         "Freebie: {id: 2, cost: 5, name: \"Attribute\", label: \"Add an attribute dot    5 points\"}");
               }),
            it("should print the ability freebie",
               [=]() {
                 expect(fnToTest(kFreebieAbility))
                     .toEqual(
                         "Freebie: {id: 3, cost: 2, name: \"Ability\", label: \"Add an ability dot      2 points\"}");
               }),
            it("should print the virtue freebie",
               [=]() {
                 expect(fnToTest(kFreebieVirtue))
                     .toEqual(
                         "Freebie: {id: 4, cost: 2, name: \"Virtue\", label: \"Add a virtue dot        2 points\"}");
               }),
            it("should print the humanity freebie",
               [=]() {
                 expect(fnToTest(kFreebieHumanity))
                     .toEqual(
                         "Freebie: {id: 5, cost: 1, name: \"Humanity\", label: \"Add a humanity dot      1 point\"}");
               }),
            it("should print the background freebie",
               [=]() {
                 expect(fnToTest(kFreebieBackground))
                     .toEqual(
                         "Freebie: {id: 6, cost: 1, name: \"Background\", label: \"Add a background dot    1 point\"}");
               }),
            it("should print the show character sheet freebie",
               [=]() {
                 expect(fnToTest(kFreebieShowCharacterSheet))
                     .toEqual(
                         "Freebie: {id: 7, cost: 0, name: \"Show character sheet\", label: \"Show character sheet\"}");
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_FreebieType_operator_equal_to() {
  return describe("SBF::FreebieType::operator==", []() {
    auto fnToTest = [](const FreebieType& left, const FreebieType& right) -> bool { return left == right; };
    return TestBundle(
        {
            it("should return true when comparing a freebie to itself",
               [=]() { expect(fnToTest(kFreebieBackground, kFreebieBackground)).toEqual(true); }),
            it("should return true when comparing two different instances created with the same values",
               [=]() {
                 expect(
                     fnToTest(kFreebieAbility,
                              FreebieType{
                                  kFreebieAbilityId, kFreebieAbilityCost, kFreebieAbilityName, kFreebieAbilityLabel}))
                     .toEqual(true);
               }),
            it("should return false when comparing two different freebies",
               [=]() { expect(fnToTest(kFreebieHumanity, kFreebieVirtue)).toEqual(false); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FreebieType_operator_not_equal_to() {
  return describe("SBF::FreebieType::operator!=", []() {
    auto fnToTest = [](const FreebieType& left, const FreebieType& right) -> bool { return left != right; };
    return TestBundle(
        {
            it("should return false when comparing a freebie to itself",
               [=]() { expect(fnToTest(kFreebieBackground, kFreebieBackground)).toEqual(false); }),
            it("should return false when comparing two different instances created with the same values",
               [=]() {
                 expect(
                     fnToTest(kFreebieAbility,
                              FreebieType{
                                  kFreebieAbilityId, kFreebieAbilityCost, kFreebieAbilityName, kFreebieAbilityLabel}))
                     .toEqual(false);
               }),
            it("should return true when comparing two different freebies",
               [=]() { expect(fnToTest(kFreebieHumanity, kFreebieVirtue)).toEqual(true); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetFreebie() {
  return describe("SBF::GetFreebie", []() {
    return TestBundle(
        {
            it("should get the unknown freebie for invalid id 0",
               []() { expect(GetFreebie(0)).toEqual({0, 0, "", ""}); }),
            it("should get the discipline freebie for id 1",
               []() { expect(GetFreebie(1)).toEqual({1, 7, "Discipline", "Add a discipline dot    7 points"}); }),
            it("should get the attribute freebie for id 2",
               []() { expect(GetFreebie(2)).toEqual({2, 5, "Attribute", "Add an attribute dot    5 points"}); }),
            it("should get the ability freebie for id 3",
               []() { expect(GetFreebie(3)).toEqual({3, 2, "Ability", "Add an ability dot      2 points"}); }),
            it("should get the virtue freebie for id 4",
               []() { expect(GetFreebie(4)).toEqual({4, 2, "Virtue", "Add a virtue dot        2 points"}); }),
            it("should get the humanity freebie for id 5",
               []() { expect(GetFreebie(5)).toEqual({5, 1, "Humanity", "Add a humanity dot      1 point"}); }),
            it("should get the background freebie for id 6",
               []() { expect(GetFreebie(6)).toEqual({6, 1, "Background", "Add a background dot    1 point"}); }),
            it("should get the show character sheet freebie for id 7",
               []() { expect(GetFreebie(7)).toEqual({7, 0, "Show character sheet", "Show character sheet"}); }),
            it("should get the unknown freebie for invalid id 8",
               []() { expect(GetFreebie(8)).toEqual({0, 0, "", ""}); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillFreebies() {
  return describe("SBF::FillFreebies", []() {
    return TestBundle(
        {
            it("should fill freebies",
               []() {
                 vector<FreebieType> expected = {
                     kFreebieDiscipline,
                     kFreebieAttribute,
                     kFreebieAbility,
                     kFreebieVirtue,
                     kFreebieHumanity,
                     kFreebieBackground,
                     kFreebieShowCharacterSheet,
                 };
                 vector<FreebieType> actual = {{-1, -2, "This should be removed.", "This should be removed"}};
                 FillFreebies(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_FreebieType_operator_extract(),
      test_FreebieType_operator_equal_to(),
      test_FreebieType_operator_not_equal_to(),
      test_GetFreebie(),
      test_FillFreebies(),
  });
}
