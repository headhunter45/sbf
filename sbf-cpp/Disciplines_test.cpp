#include "Disciplines.h"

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

TestBundle test_GetDisciplineLabel() {
  return describe("SBF::GetDisciplineLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for invalid discipline id 0", []() { expect(GetDisciplineLabel(0)).toEqual(""); }),
            it("should get \"Animalism\" for id 1", []() { expect(GetDisciplineLabel(1)).toEqual("Animalism"); }),
            it("should get \"Auspex\" for id 2", []() { expect(GetDisciplineLabel(2)).toEqual("Auspex"); }),
            it("should get \"Bardo\" for id 3", []() { expect(GetDisciplineLabel(3)).toEqual("Bardo"); }),
            it("should get \"Celerity\" for id 4", []() { expect(GetDisciplineLabel(4)).toEqual("Celerity"); }),
            it("should get \"Chimestry\" for id 5", []() { expect(GetDisciplineLabel(5)).toEqual("Chimestry"); }),
            it("should get \"Dementation\" for id 6", []() { expect(GetDisciplineLabel(6)).toEqual("Dementation"); }),
            it("should get \"Dominate\" for id 7", []() { expect(GetDisciplineLabel(7)).toEqual("Dominate"); }),
            it("should get \"Fortitude\" for id 8", []() { expect(GetDisciplineLabel(8)).toEqual("Fortitude"); }),
            it("should get \"Melpominee\" for id 9", []() { expect(GetDisciplineLabel(9)).toEqual("Melpominee"); }),
            it("should get \"Mortis\" for id 10", []() { expect(GetDisciplineLabel(10)).toEqual("Mortis"); }),
            it("should get \"Mytherceria\" for id 11", []() { expect(GetDisciplineLabel(11)).toEqual("Mytherceria"); }),
            it("should get \"Necromancy\" for id 12", []() { expect(GetDisciplineLabel(12)).toEqual("Necromancy"); }),
            it("should get \"Obeah\" for id 13", []() { expect(GetDisciplineLabel(13)).toEqual("Obeah"); }),
            it("should get \"Obfuscate\" for id 14", []() { expect(GetDisciplineLabel(14)).toEqual("Obfuscate"); }),
            it("should get \"Obtenebration\" for id 15",
               []() { expect(GetDisciplineLabel(15)).toEqual("Obtenebration"); }),
            it("should get \"Potence\" for id 16", []() { expect(GetDisciplineLabel(16)).toEqual("Potence"); }),
            it("should get \"Presence\" for id 17", []() { expect(GetDisciplineLabel(17)).toEqual("Presence"); }),
            it("should get \"Protean\" for id 18", []() { expect(GetDisciplineLabel(18)).toEqual("Protean"); }),
            it("should get \"Quietus\" for id 19", []() { expect(GetDisciplineLabel(19)).toEqual("Quietus"); }),
            it("should get \"Serpentis\" for id 20", []() { expect(GetDisciplineLabel(20)).toEqual("Serpentis"); }),
            it("should get \"Spiritus\" for id 21", []() { expect(GetDisciplineLabel(21)).toEqual("Spiritus"); }),
            it("should get \"Thanantosis\" for id 22", []() { expect(GetDisciplineLabel(22)).toEqual("Thanantosis"); }),
            it("should get \"Thaumaturgy\" for id 23", []() { expect(GetDisciplineLabel(23)).toEqual("Thaumaturgy"); }),
            it("should get \"Vicissitude\" for id 24", []() { expect(GetDisciplineLabel(24)).toEqual("Vicissitude"); }),
            it("should get \"\" for invalid discipline id 25", []() { expect(GetDisciplineLabel(25)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillDisciplineLabels() {
  return describe("SBF::FillDisciplineLabels", []() {
    return TestBundle(
        {
            it("should fill disciplines",
               []() {
                 vector<string> expected = {
                     "Animalism", "Auspex",    "Bardo",         "Celerity",    "Chimestry",   "Dementation",
                     "Dominate",  "Fortitude", "Melpominee",    "Mortis",      "Mytherceria", "Necromancy",
                     "Obeah",     "Obfuscate", "Obtenebration", "Potence",     "Presence",    "Protean",
                     "Quietus",   "Serpentis", "Spiritus",      "Thanantosis", "Thaumaturgy", "Vicissitude",
                 };
                 vector<string> actual = {"This should be removed."};
                 FillDisciplineLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetDisciplineLabel(),
      test_FillDisciplineLabels(),
  });
}
