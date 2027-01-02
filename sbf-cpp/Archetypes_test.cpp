#include "Archetypes.h"

#include <iostream>
#include <sstream>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // End namespace

TestBundle test_GetArchetypeLabel() {
  return describe("SBF::GetArchetypeLabel", []() {
    return TestBundle(
        {
            it("should return \"\" for id 0", []() { expect(GetArchetypeLabel(0)).toEqual(""); }),
            it("should return \"Architect\" for id 1", []() { expect(GetArchetypeLabel(1)).toEqual("Architect"); }),
            it("should return \"Autocrat\" for id 2", []() { expect(GetArchetypeLabel(2)).toEqual("Autocrat"); }),
            it("should return \"Barbarian\" for id 3", []() { expect(GetArchetypeLabel(3)).toEqual("Barbarian"); }),
            it("should return \"Bon Vivant\" for id 4", []() { expect(GetArchetypeLabel(4)).toEqual("Bon Vivant"); }),
            it("should return \"Bravo\" for id 5", []() { expect(GetArchetypeLabel(5)).toEqual("Bravo"); }),
            it("should return \"Caregiver\" for id 6", []() { expect(GetArchetypeLabel(6)).toEqual("Caregiver"); }),
            it("should return \"Caretaker\" for id 7", []() { expect(GetArchetypeLabel(7)).toEqual("Caretaker"); }),
            it("should return \"Celebrant\" for id 8", []() { expect(GetArchetypeLabel(8)).toEqual("Celebrant"); }),
            it("should return \"Child\" for id 9", []() { expect(GetArchetypeLabel(9)).toEqual("Child"); }),
            it("should return \"Conformist\" for id 10", []() { expect(GetArchetypeLabel(10)).toEqual("Conformist"); }),
            it("should return \"Conniver\" for id 11", []() { expect(GetArchetypeLabel(11)).toEqual("Conniver"); }),
            it("should return \"Curmudgeon\" for id 12", []() { expect(GetArchetypeLabel(12)).toEqual("Curmudgeon"); }),
            it("should return \"Defender\" for id 13", []() { expect(GetArchetypeLabel(13)).toEqual("Defender"); }),
            it("should return \"Deviant\" for id 14", []() { expect(GetArchetypeLabel(14)).toEqual("Deviant"); }),
            it("should return \"Director\" for id 15", []() { expect(GetArchetypeLabel(15)).toEqual("Director"); }),
            it("should return \"Fanatic\" for id 16", []() { expect(GetArchetypeLabel(16)).toEqual("Fanatic"); }),
            it("should return \"Gallant\" for id 17", []() { expect(GetArchetypeLabel(17)).toEqual("Gallant"); }),
            it("should return \"Innovator\" for id 18", []() { expect(GetArchetypeLabel(18)).toEqual("Innovator"); }),
            it("should return \"Jester\" for id 19", []() { expect(GetArchetypeLabel(19)).toEqual("Jester"); }),
            it("should return \"Judge\" for id 20", []() { expect(GetArchetypeLabel(20)).toEqual("Judge"); }),
            it("should return \"Loaner\" for id 21", []() { expect(GetArchetypeLabel(21)).toEqual("Loaner"); }),
            it("should return \"Martyr\" for id 22", []() { expect(GetArchetypeLabel(22)).toEqual("Martyr"); }),
            it("should return \"Monster\" for id 23", []() { expect(GetArchetypeLabel(23)).toEqual("Monster"); }),
            it("should return \"Penitent\" for id 24", []() { expect(GetArchetypeLabel(24)).toEqual("Penitent"); }),
            it("should return \"Rebel\" for id 25", []() { expect(GetArchetypeLabel(25)).toEqual("Rebel"); }),
            it("should return \"Rogue\" for id 26", []() { expect(GetArchetypeLabel(26)).toEqual("Rogue"); }),
            it("should return \"Survivor\" for id 27", []() { expect(GetArchetypeLabel(27)).toEqual("Survivor"); }),
            it("should return \"Traditionalist\" for id 28",
               []() { expect(GetArchetypeLabel(28)).toEqual("Traditionalist"); }),
            it("should return \"Tyrant\" for id 29", []() { expect(GetArchetypeLabel(29)).toEqual("Tyrant"); }),
            it("should return \"Visionary\" for id 30", []() { expect(GetArchetypeLabel(30)).toEqual("Visionary"); }),
            it("should return \"\" for an invalid id", []() { expect(GetArchetypeLabel(31)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillArchetypeLabels() {
  return describe("SBF::FillArchetypeLabels", []() {
    return TestBundle(
        {
            it("should fill archetype labels",
               []() {
                 vector<string> expected = {"Architect", "Autocrat",   "Barbarian",      "Bon Vivant", "Bravo",
                                            "Caregiver", "Caretaker",  "Celebrant",      "Child",      "Conformist",
                                            "Conniver",  "Curmudgeon", "Defender",       "Deviant",    "Director",
                                            "Fanatic",   "Gallant",    "Innovator",      "Jester",     "Judge",
                                            "Loaner",    "Martyr",     "Monster",        "Penitent",   "Rebel",
                                            "Rogue",     "Survivor",   "Traditionalist", "Tyrant",     "Visionary"};
                 vector<string> actual = {"This should be removed."};
                 FillArchetypeLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetArchetypeLabel(),
      test_FillArchetypeLabels(),
  });
}
