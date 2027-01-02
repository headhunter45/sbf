#include "Backgrounds.h"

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

TestBundle test_GetBackgroundLabel() {
  return describe("SBF::GetBackgroundLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for invalid background 0", []() { expect(GetBackgroundLabel(0)).toEqual(""); }),
            it("should get \"Allies\" for background 1 kBackgroundAlliesLabel",
               []() { expect(GetBackgroundLabel(1)).toEqual("Allies"); }),
            it("should get \"Contacts\" for background 2 kBackgroundContactsLabel",
               []() { expect(GetBackgroundLabel(2)).toEqual("Contacts"); }),
            it("should get \"Fame\" for background 3 kBackgroundFameLabel",
               []() { expect(GetBackgroundLabel(3)).toEqual("Fame"); }),
            it("should get \"Generation\" for background 4 kBackgroundGenerationLabel",
               []() { expect(GetBackgroundLabel(4)).toEqual("Generation"); }),
            it("should get \"Herd\" for background 5 kBackgroundHerdLabel",
               []() { expect(GetBackgroundLabel(5)).toEqual("Herd"); }),
            it("should get \"Influence\" for background 6 kBackgroundInfluenceLabel",
               []() { expect(GetBackgroundLabel(6)).toEqual("Influence"); }),
            it("should get \"Mentor\" for background 7 kBackgroundMentorLabel",
               []() { expect(GetBackgroundLabel(7)).toEqual("Mentor"); }),
            it("should get \"Resources\" for background 8 kBackgroundResourcesLabel",
               []() { expect(GetBackgroundLabel(8)).toEqual("Resources"); }),
            it("should get \"Retainers\" for background 9 kBackgroundRetainersLabel",
               []() { expect(GetBackgroundLabel(9)).toEqual("Retainers"); }),
            it("should get \"Status\" for background 10 kBackgroundStatusLabel",
               []() { expect(GetBackgroundLabel(10)).toEqual("Status"); }),
            it("should get \"\" for invalid background 11", []() { expect(GetBackgroundLabel(11)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillBackgroundLabels() {
  return describe("SBF::FillBackgroundLabels", []() {
    return TestBundle(
        {
            it("should fill background labels",
               []() {
                 vector<string> expected = {"Allies",
                                            "Contacts",
                                            "Fame",
                                            "Generation",
                                            "Herd",
                                            "Influence",
                                            "Mentor",
                                            "Resources",
                                            "Retainers",
                                            "Status"};
                 vector<string> actual = {"This should be removed."};
                 FillBackgroundLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetBackgroundLabel(),
      test_FillBackgroundLabels(),
  });
}
