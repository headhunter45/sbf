#include "Virtues.h"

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

const std::string kVirtueUnknownLabel = "";
const std::string kVirtueSelfControlLabel = "Self-Control";
const std::string kVirtueCourageLabel = "Courage";
const std::string kVirtueConscienceLabel = "Conscience";
const std::string kVirtueLabels[] = {
    kVirtueUnknownLabel,
    kVirtueSelfControlLabel,
    kVirtueCourageLabel,
    kVirtueConscienceLabel,
};

TestBundle test_GetVirtueLabel() {
  return describe("SBF::GetVirtueLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for invalid virtue id 0", []() { expect(GetVirtueLabel(0)).toEqual(""); }),
            it("should get \"Self-Control\" for virtue id 1",
               []() { expect(GetVirtueLabel(1)).toEqual("Self-Control"); }),
            it("should get \"Courage\" for virtue id 2", []() { expect(GetVirtueLabel(2)).toEqual("Courage"); }),
            it("should get \"Conscience\" for virtue id 3", []() { expect(GetVirtueLabel(3)).toEqual("Conscience"); }),
            it("should get \"\" for invalid virtue id 4", []() { expect(GetVirtueLabel(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillVirtueLabels() {
  return describe("SBF::FillVirtueLabels", []() {
    return TestBundle(
        {
            it("should fill ranks",
               []() {
                 vector<string> expected = {
                     kVirtueSelfControlLabel,
                     kVirtueCourageLabel,
                     kVirtueConscienceLabel,
                 };
                 vector<string> actual = {"This should be removed."};
                 FillVirtueLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetVirtueLabel(),
      test_FillVirtueLabels(),
  });
}
