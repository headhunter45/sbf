#include "Genders.h"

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

const std::string kGenderMaleLabel = "Male";
const std::string kGenderFemaleLabel = "Female";
const std::string kGenderTransMaleLabel = "Trans-Male";
const std::string kGenderTransFemaleLabel = "Trans-Female";
const std::string kGenderNonBinaryLabel = "Non-Binary";

TestBundle test_GetGenderLabel() {
  return describe("SBF::GetGenderLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for invalid gender id 0", []() { expect(GetGenderLabel(0)).toEqual(""); }),
            it("should get \"Male\" for gender id 1", []() { expect(GetGenderLabel(1)).toEqual("Male"); }),
            it("should get \"Female\" for gender id 2", []() { expect(GetGenderLabel(2)).toEqual("Female"); }),
            it("should get \"Trans-Male\" for gender id 3", []() { expect(GetGenderLabel(3)).toEqual("Trans-Male"); }),
            it("should get \"Trans-Female\" for gender id 4",
               []() { expect(GetGenderLabel(4)).toEqual("Trans-Female"); }),
            it("should get \"Non-Binary\" for gender id 5", []() { expect(GetGenderLabel(5)).toEqual("Non-Binary"); }),
            it("should get \"\" for invalid gender id 6", []() { expect(GetGenderLabel(6)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillGenderLabels() {
  return describe("SBF::FillGenderLabels", []() {
    return TestBundle(
        {
            it("should fill genders",
               []() {
                 vector<string> expected = {
                     kGenderMaleLabel,
                     kGenderFemaleLabel,
                     kGenderTransMaleLabel,
                     kGenderTransFemaleLabel,
                     kGenderNonBinaryLabel,
                 };
                 vector<string> actual = {"This should be removed."};
                 FillGenderLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetGenderLabel(),
      test_FillGenderLabels(),
  });
}
