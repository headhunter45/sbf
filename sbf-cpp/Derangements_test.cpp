#include "Derangements.h"

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // namespace

const DerangementType kDerangementAmnesia = {
    1,
    "Amnesia",
    R"---(You forget a segment of your past. Additionally in some cases a character can forget abilities and be unable to use them for the duration.)---",
    1,
};
const DerangementType kDerangementDelusionsOfGrandeur = {
    2,
    "Delusions of Grandeur",
    R"---(You imagine you are better than you are.)---",
    5,
};
const DerangementType kDerangementFantasy = {
    3,
    "Fantasy",
    R"---(You enter a self-created world where you are the forgotten hero.)---",
    3,
};
const DerangementType kDerangementManicDepression = {
    4,
    "Manic-Depression",
    R"---(You sink into deep and fitful depressions, showing no interest in anything which used to captivate your interests. You will go along with others rather than use the energy to resist. Occasional fits of great energy grab hold of you, and you will work for hours or even days on your projects. During this time you will resist even the need for sleep as you burn up blood and Willpower on your schemes.)---",
    7,
};
const DerangementType kDerangementMultiplePersonalities = {
    5,
    "Multiple Personalities",
    R"---(You possess a number of new personalities. You have amore than one Mature, and will switch between them. Thus you regain Willpower points in defferent ways at defferent times)---",
    4,
};
const DerangementType kDerangementObsession = {
    6,
    "Obsession",
    R"---(You become obsessed with some interest or fetish.)---",
    10,
};
const DerangementType kDerangementOvercompensation = {
    7,
    "Overcompensation",
    R"---(You make up for your moral weaknesses by playing up your strengths to an extreme. You don't think you can frenzy and won't stop it.)---",
    14,
};
const DerangementType kDerangementParanoia = {
    8,
    "Paranoia",
    R"---(You are convinced that you are being hunted. You hold even your closest Friends under suspicion.)---",
    9,
};
const DerangementType kDerangementPerfection = {
    9,
    "Perfection",
    R"---(All your energy is directed toward preventing anything from going wong. When it does you must make a self-control roll or frenzy.)---",
    13,
};
const DerangementType kDerangementRegression = {
    10,
    "Regression",
    R"---(You become childlike retreating to an earlier time when less was expected of you Willpower is regained inthe way a Child's is.)---",
    11,
};

TestBundle test_GetDerangement() {
  return describe("SBF::GetDerangement", []() {
    return TestBundle(
        {
            it("should get {0, \"\", \"\", 0} for invalid derangement id 0",
               []() { expect(GetDerangement(0)).toEqual({0, "", "", 0}); }),
            it("should get amnesia for derangement id 1",
               []() { expect(GetDerangement(1)).toEqual(kDerangementAmnesia); }),
            it("should get delusions of grandeur for derangement id 2",
               []() { expect(GetDerangement(2)).toEqual(kDerangementDelusionsOfGrandeur); }),
            it("should get fantasy for derangement id 3",
               []() { expect(GetDerangement(3)).toEqual(kDerangementFantasy); }),
            it("should get manic-depression for derangement id 4",
               []() { expect(GetDerangement(4)).toEqual(kDerangementManicDepression); }),
            it("should get multiple personalities for derangement id 5",
               []() { expect(GetDerangement(5)).toEqual(kDerangementMultiplePersonalities); }),
            it("should get obsession for derangement id 6",
               []() { expect(GetDerangement(6)).toEqual(kDerangementObsession); }),
            it("should get overcompensation for derangement id 7",
               []() { expect(GetDerangement(7)).toEqual(kDerangementOvercompensation); }),
            it("should get paranoia for derangement id 8",
               []() { expect(GetDerangement(8)).toEqual(kDerangementParanoia); }),
            it("should get perfection for derangement id 9",
               []() { expect(GetDerangement(9)).toEqual(kDerangementPerfection); }),
            it("should get regression for derangement id 10",
               []() { expect(GetDerangement(10)).toEqual(kDerangementRegression); }),
            it("should get {0, \"\", \"\", 0} for invalid derangement id 11",
               []() { expect(GetDerangement(11)).toEqual({0, "", "", 0}); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillDerangements() {
  return describe("SBF::FillDerangements", []() {
    return TestBundle(
        {
            it("should fill derangements",
               []() {
                 vector<DerangementType> expected = {
                     kDerangementAmnesia,
                     kDerangementDelusionsOfGrandeur,
                     kDerangementFantasy,
                     kDerangementManicDepression,
                     kDerangementMultiplePersonalities,
                     kDerangementObsession,
                     kDerangementOvercompensation,
                     kDerangementParanoia,
                     kDerangementPerfection,
                     kDerangementRegression,
                 };
                 vector<DerangementType> actual = {{-1, "This should be removed.", "This should be removed.", 255}};
                 FillDerangements(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_DerangementType_operator_extract() {
  return describe("SBF::DerangementType::operator<<", []() {
    auto fnToTest = [](const DerangementType& derangement) {
      ostringstream os;
      os << derangement;
      return os.str();
    };
    return TestBundle(
        {
            it("should print amnesia",
               [=]() {
                 expect(fnToTest(kDerangementAmnesia))
                     .toEqual("Derangement: {id: 1, label: \"Amnesia\", description: \""
                              + kDerangementAmnesia.description + "\", textColor: 1}");
               }),
            it("should print delusions of grandeur",
               [=]() {
                 expect(fnToTest(kDerangementDelusionsOfGrandeur))
                     .toEqual("Derangement: {id: 2, label: \"Delusions of Grandeur\", description: \""
                              + kDerangementDelusionsOfGrandeur.description + "\", textColor: 5}");
               }),
            it("should print fantasy",
               [=]() {
                 expect(fnToTest(kDerangementFantasy))
                     .toEqual("Derangement: {id: 3, label: \"Fantasy\", description: \""
                              + kDerangementFantasy.description + "\", textColor: 3}");
               }),
            it("should print manic depression",
               [=]() {
                 expect(fnToTest(kDerangementManicDepression))
                     .toEqual("Derangement: {id: 4, label: \"Manic-Depression\", description: \""
                              + kDerangementManicDepression.description + "\", textColor: 7}");
               }),
            it("should print multiple personalities",
               [=]() {
                 expect(fnToTest(kDerangementMultiplePersonalities))
                     .toEqual("Derangement: {id: 5, label: \"Multiple Personalities\", description: \""
                              + kDerangementMultiplePersonalities.description + "\", textColor: 4}");
               }),
            it("should print obsession",
               [=]() {
                 expect(fnToTest(kDerangementObsession))
                     .toEqual("Derangement: {id: 6, label: \"Obsession\", description: \""
                              + kDerangementObsession.description + "\", textColor: 10}");
               }),
            it("should print overcompensation",
               [=]() {
                 expect(fnToTest(kDerangementOvercompensation))
                     .toEqual("Derangement: {id: 7, label: \"Overcompensation\", description: \""
                              + kDerangementOvercompensation.description + "\", textColor: 14}");
               }),
            it("should print paranoia",
               [=]() {
                 expect(fnToTest(kDerangementParanoia))
                     .toEqual("Derangement: {id: 8, label: \"Paranoia\", description: \""
                              + kDerangementParanoia.description + "\", textColor: 9}");
               }),
            it("should print perfection",
               [=]() {
                 expect(fnToTest(kDerangementPerfection))
                     .toEqual("Derangement: {id: 9, label: \"Perfection\", description: \""
                              + kDerangementPerfection.description + "\", textColor: 13}");
               }),
            it("should print regression",
               [=]() {
                 expect(fnToTest(kDerangementRegression))
                     .toEqual("Derangement: {id: 10, label: \"Regression\", description: \""
                              + kDerangementRegression.description + "\", textColor: 11}");
               }),
            it("should print an unknown derangement",
               [=]() {
                 expect(fnToTest(DerangementType{0, "MyLabel", "My Description", 5}))
                     .toEqual(
                         "Derangement: {id: 0, label: \"MyLabel\", description: \"My Description\", textColor: 5}");
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_DerangementType_operator_equal_to() {
  return describe("SBF::DerangementType::operator==", []() {
    auto fnToTest = [](const DerangementType& left, const DerangementType& right) { return left == right; };
    return TestBundle(
        {
            it("should return true when comparing a derangement to itself",
               [=]() {
                 expect(fnToTest(kDerangementDelusionsOfGrandeur, kDerangementDelusionsOfGrandeur)).toEqual(true);
               }),
            it("should return true when comparing two different instances created with the same values",
               [=]() {
                 expect(
                     fnToTest(kDerangementFantasy, DerangementType({3, "Fantasy", kDerangementFantasy.description, 3})))
                     .toEqual(true);
               }),
            it("should return false when comparing two different derangements",
               [=]() { expect(fnToTest(kDerangementManicDepression, kDerangementParanoia)).toEqual(false); }),
        },
        DescribeOptions());
  });
}

TestBundle test_DerangementType_operator_not_equal_to() {
  return describe("SBF::DerangementType::operator!=", []() {
    auto fnToTest = [](const DerangementType& left, const DerangementType& right) { return left != right; };
    return TestBundle(
        {
            it("should return false when comparing a derangement to itself",
               [=]() {
                 expect(fnToTest(kDerangementDelusionsOfGrandeur, kDerangementDelusionsOfGrandeur)).toEqual(false);
               }),
            it("should return false when comparing two different instances created with the same values",
               [=]() {
                 expect(
                     fnToTest(kDerangementFantasy, DerangementType({3, "Fantasy", kDerangementFantasy.description, 3})))
                     .toEqual(false);
               }),
            it("should return true when comparing two different derangements",
               [=]() { expect(fnToTest(kDerangementManicDepression, kDerangementParanoia)).toEqual(true); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_DerangementType_operator_extract(),
      test_DerangementType_operator_equal_to(),
      test_DerangementType_operator_not_equal_to(),
      test_GetDerangement(),
      test_FillDerangements(),
  });
}
