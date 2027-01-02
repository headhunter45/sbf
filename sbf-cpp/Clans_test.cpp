#include "Clans.h"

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

TestBundle test_GetClanLabel() {
  return describe("SBF::GetClanLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for invalid clan 0", []() { expect(GetClanLabel(0)).toEqual(""); }),
            it("should get \"Anarch\" for clan 1 kClanAnarch", []() { expect(GetClanLabel(1)).toEqual("Anarch"); }),
            it("should get \"Assamite\" for clan 2 kClanAssamite",
               []() { expect(GetClanLabel(2)).toEqual("Assamite"); }),
            it("should get \"Baali\" for clan 3 kClanBaali", []() { expect(GetClanLabel(3)).toEqual("Baali"); }),
            it("should get \"Brujah\" for clan 4 kClanBrujah", []() { expect(GetClanLabel(4)).toEqual("Brujah"); }),
            it("should get \"Caitiff\" for clan 5 kClanCaitiff", []() { expect(GetClanLabel(5)).toEqual("Caitiff"); }),
            it("should get \"Cappadocian\" for clan 6 kClanCappadocian",
               []() { expect(GetClanLabel(6)).toEqual("Cappadocian"); }),
            it("should get \"Gangrel\" for clan 7 kClanGangrel", []() { expect(GetClanLabel(7)).toEqual("Gangrel"); }),
            it("should get \"Giovanni\" for clan 8 kClanGiovanni",
               []() { expect(GetClanLabel(8)).toEqual("Giovanni"); }),
            it("should get \"Inconnu\" for clan 9 kClanInconnu", []() { expect(GetClanLabel(9)).toEqual("Inconnu"); }),
            it("should get \"Lasombra\" for clan 10 kClanLasombra",
               []() { expect(GetClanLabel(10)).toEqual("Lasombra"); }),
            it("should get \"Malkavian\" for clan 11 kClanMalkavian",
               []() { expect(GetClanLabel(11)).toEqual("Malkavian"); }),
            it("should get \"Nosferatu\" for clan 12 kClanNosferatu",
               []() { expect(GetClanLabel(12)).toEqual("Nosferatu"); }),
            it("should get \"Ravanos\" for clan 13 kClanRavanos",
               []() { expect(GetClanLabel(13)).toEqual("Ravanos"); }),
            it("should get \"Settite\" for clan 14 kClanSettite",
               []() { expect(GetClanLabel(14)).toEqual("Settite"); }),
            it("should get \"Toreador\" for clan 15 kClanToreador",
               []() { expect(GetClanLabel(15)).toEqual("Toreador"); }),
            it("should get \"Tremere\" for clan 16 kClanTremere",
               []() { expect(GetClanLabel(16)).toEqual("Tremere"); }),
            it("should get \"Tzismice\" for clan 17 kClanTzismice",
               []() { expect(GetClanLabel(17)).toEqual("Tzismice"); }),
            it("should get \"Ventrue\" for clan 18 kClanVentrue",
               []() { expect(GetClanLabel(18)).toEqual("Ventrue"); }),
            it("should get \"\" for invalid clan 19", []() { expect(GetClanLabel(19)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillClanLabels() {
  return describe("SBF::FillClanLabels", []() {
    return TestBundle(
        {
            it("should fill clan labels",
               []() {
                 vector<string> expected = {"Anarch",
                                            "Assamite",
                                            "Baali",
                                            "Brujah",
                                            "Caitiff",
                                            "Cappadocian",
                                            "Gangrel",
                                            "Giovanni",
                                            "Inconnu",
                                            "Lasombra",
                                            "Malkavian",
                                            "Nosferatu",
                                            "Ravanos",
                                            "Settite",
                                            "Toreador",
                                            "Tremere",
                                            "Tzismice",
                                            "Ventrue"};
                 vector<string> actual = {"This should be removed."};
                 FillClanLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetClanLabel(),
      test_FillClanLabels(),
  });
}
