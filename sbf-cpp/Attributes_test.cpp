#include "Attributes.h"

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

TestBundle test_GetAttributeGroupLabel() {
  return describe("SBF::GetAttributeGroupLabel", []() {
    return TestBundle(
        {
            it("should get \"\" for id 0", []() { expect(GetAttributeGroupLabel(0)).toEqual(""); }),
            it("should get \"Physical\" for id 1", []() { expect(GetAttributeGroupLabel(1)).toEqual("Physical"); }),
            it("should get \"Social\" for id 2", []() { expect(GetAttributeGroupLabel(2)).toEqual("Social"); }),
            it("should get \"Mental\" for id 3", []() { expect(GetAttributeGroupLabel(3)).toEqual("Mental"); }),
            it("should get \"\" for id 4", []() { expect(GetAttributeGroupLabel(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetAttributeLabel() {
  return describe("SBF::GetAttributeLabel", []() {
    return TestBundle(
        {
            it("should get \"Strength\" for group id 1 and id 1",
               []() { expect(GetAttributeLabel(1, 1)).toEqual("Strength"); }),
            it("should get \"Dexterity\" for group id 1 and id 2",
               []() { expect(GetAttributeLabel(1, 2)).toEqual("Dexterity"); }),
            it("should get \"Stamina\" for group id 1 and id 3",
               []() { expect(GetAttributeLabel(1, 3)).toEqual("Stamina"); }),
            it("should get \"Charisma\" for group id 2 and id 1",
               []() { expect(GetAttributeLabel(2, 1)).toEqual("Charisma"); }),
            it("should get \"Manipulation\" for group id 2 and id 2",
               []() { expect(GetAttributeLabel(2, 2)).toEqual("Manipulation"); }),
            it("should get \"Appearance\" for group id 2 and id 3",
               []() { expect(GetAttributeLabel(2, 3)).toEqual("Appearance"); }),
            it("should get \"Intelligence\" for group id 3 and id 1",
               []() { expect(GetAttributeLabel(3, 1)).toEqual("Intelligence"); }),
            it("should get \"Perception\" for group id 3 and id 2",
               []() { expect(GetAttributeLabel(3, 2)).toEqual("Perception"); }),
            it("should get \"Wits\" for group id 3 and id 3",
               []() { expect(GetAttributeLabel(3, 3)).toEqual("Wits"); }),
            it("should get \"\" for an invalid group id 0", []() { expect(GetAttributeLabel(0, 1)).toEqual(""); }),
            it("should get \"\" for an invalid id 0", []() { expect(GetAttributeLabel(1, 0)).toEqual(""); }),
            it("should get \"\" for invalid group id 4", []() { expect(GetAttributeLabel(4, 1)).toEqual(""); }),
            it("should get \"\" for an invalid id 4", []() { expect(GetAttributeLabel(1, 4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetAttributeLabelAbbreviation() {
  return describe("SBF::GetAttributeLabelAbbreviation", []() {
    return TestBundle(
        {
            it("should get \"Str.\" for group id 1 and id 1",
               []() { expect(GetAttributeLabelAbbreviation(1, 1)).toEqual("Str."); }),
            it("should get \"Dex.\" for group id 1 and id 2",
               []() { expect(GetAttributeLabelAbbreviation(1, 2)).toEqual("Dex."); }),
            it("should get \"Sta.\" for group id 1 and id 3",
               []() { expect(GetAttributeLabelAbbreviation(1, 3)).toEqual("Sta."); }),
            it("should get \"Cha.\" for group id 2 and id 1",
               []() { expect(GetAttributeLabelAbbreviation(2, 1)).toEqual("Cha."); }),
            it("should get \"Man.\" for group id 2 and id 2",
               []() { expect(GetAttributeLabelAbbreviation(2, 2)).toEqual("Man."); }),
            it("should get \"App.\" for group id 2 and id 3",
               []() { expect(GetAttributeLabelAbbreviation(2, 3)).toEqual("App."); }),
            it("should get \"Int.\" for group id 3 and id 1",
               []() { expect(GetAttributeLabelAbbreviation(3, 1)).toEqual("Int."); }),
            it("should get \"Per.\" for group id 3 and id 2",
               []() { expect(GetAttributeLabelAbbreviation(3, 2)).toEqual("Per."); }),
            it("should get \"Wits\" for group id 3 and id 3",
               []() { expect(GetAttributeLabelAbbreviation(3, 3)).toEqual("Wits"); }),
            it("should get \"\" for an invalid group id 0",
               []() { expect(GetAttributeLabelAbbreviation(0, 1)).toEqual(""); }),
            it("should get \"\" for an invalid id 0",
               []() { expect(GetAttributeLabelAbbreviation(1, 0)).toEqual(""); }),
            it("should get \"\" for invalid group id 4",
               []() { expect(GetAttributeLabelAbbreviation(4, 1)).toEqual(""); }),
            it("should get \"\" for an invalid id 4",
               []() { expect(GetAttributeLabelAbbreviation(1, 4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetPhysicalAttributeLabel() {
  return describe("SBF::GetPhysicalAttributeLabel", []() {
    return TestBundle(
        {
            it("should get \"Strength\" for id 1", []() { expect(GetPhysicalAttributeLabel(1)).toEqual("Strength"); }),
            it("should get \"Dexterity\" for id 2",
               []() { expect(GetPhysicalAttributeLabel(2)).toEqual("Dexterity"); }),
            it("should get \"Stamina\" for id 3", []() { expect(GetPhysicalAttributeLabel(3)).toEqual("Stamina"); }),
            it("should get \"\" for invalid id 0", []() { expect(GetPhysicalAttributeLabel(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4", []() { expect(GetPhysicalAttributeLabel(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetPhysicalAttributeLabelAbbreviation() {
  return describe("SBF::GetPhysicalAttributeLabelAbbreviation", []() {
    return TestBundle(
        {
            it("should get \"Str.\" for id 1",
               []() { expect(GetPhysicalAttributeLabelAbbreviation(1)).toEqual("Str."); }),
            it("should get \"Dex.\" for id 2",
               []() { expect(GetPhysicalAttributeLabelAbbreviation(2)).toEqual("Dex."); }),
            it("should get \"Sta.\" for id 3",
               []() { expect(GetPhysicalAttributeLabelAbbreviation(3)).toEqual("Sta."); }),
            it("should get \"\" for invalid id 0",
               []() { expect(GetPhysicalAttributeLabelAbbreviation(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4",
               []() { expect(GetPhysicalAttributeLabelAbbreviation(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetSocialAttributeLabel() {
  return describe("SBF::GetSocialAttributeLabel", []() {
    return TestBundle(
        {
            it("should get \"Charisma\" for id 1", []() { expect(GetSocialAttributeLabel(1)).toEqual("Charisma"); }),
            it("should get \"Manipulation\" for id 2",
               []() { expect(GetSocialAttributeLabel(2)).toEqual("Manipulation"); }),
            it("should get \"Appearance\" for id 3",
               []() { expect(GetSocialAttributeLabel(3)).toEqual("Appearance"); }),
            it("should get \"\" for invalid id 0", []() { expect(GetSocialAttributeLabel(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4", []() { expect(GetSocialAttributeLabel(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetSocialAttributeLabelAbbreviation() {
  return describe("SBF::GetSocialAttributeLabelAbbreviation", []() {
    return TestBundle(
        {
            it("should get \"Cha.\" for id 1",
               []() { expect(GetSocialAttributeLabelAbbreviation(1)).toEqual("Cha."); }),
            it("should get \"Man.\" for id 2",
               []() { expect(GetSocialAttributeLabelAbbreviation(2)).toEqual("Man."); }),
            it("should get \"App.\" for id 3",
               []() { expect(GetSocialAttributeLabelAbbreviation(3)).toEqual("App."); }),
            it("should get \"\" for invalid id 0",
               []() { expect(GetSocialAttributeLabelAbbreviation(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4",
               []() { expect(GetSocialAttributeLabelAbbreviation(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetMentalAttributeLabel() {
  return describe("SBF::GetMentalAttributeLabel", []() {
    return TestBundle(
        {
            it("should get \"Intelligence\" for id 1",
               []() { expect(GetMentalAttributeLabel(1)).toEqual("Intelligence"); }),
            it("should get \"Perception\" for id 2",
               []() { expect(GetMentalAttributeLabel(2)).toEqual("Perception"); }),
            it("should get \"Wits\" for id 3", []() { expect(GetMentalAttributeLabel(3)).toEqual("Wits"); }),
            it("should get \"\" for invalid id 0", []() { expect(GetMentalAttributeLabel(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4", []() { expect(GetMentalAttributeLabel(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetMentalAttributeLabelAbbreviation() {
  return describe("SBF::GetMentalAttributeLabelAbbreviation", []() {
    return TestBundle(
        {
            it("should get \"Int.\" for id 1",
               []() { expect(GetMentalAttributeLabelAbbreviation(1)).toEqual("Int."); }),
            it("should get \"Per.\" for id 2",
               []() { expect(GetMentalAttributeLabelAbbreviation(2)).toEqual("Per."); }),
            it("should get \"Wits\" for id 3",
               []() { expect(GetMentalAttributeLabelAbbreviation(3)).toEqual("Wits"); }),
            it("should get \"\" for invalid id 0",
               []() { expect(GetMentalAttributeLabelAbbreviation(0)).toEqual(""); }),
            it("should get \"\" for invalid id 4",
               []() { expect(GetMentalAttributeLabelAbbreviation(4)).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetNumAttributesInGroup() {
  return describe("SBF::GetNumAttributesInGroup", []() {
    return TestBundle(
        {
            it("should get 0 for invalid group 0", []() { expect(GetNumAttributesInGroup(0)).toEqual(0); }),
            it("should get 3 for group 1 kAttributeGroupPhysicalId",
               []() { expect(GetNumAttributesInGroup(1)).toEqual(3); }),
            it("should get 3 for group 2 kAttributeGropuSocialId",
               []() { expect(GetNumAttributesInGroup(2)).toEqual(3); }),
            it("should get 3 for group 3 kAttributeGroupMentalId",
               []() { expect(GetNumAttributesInGroup(3)).toEqual(3); }),
            it("should get 0 for invalid group 4", []() { expect(GetNumAttributesInGroup(4)).toEqual(0); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillAttributeGroupLabels() {
  return describe("SBF::FillAttributeGroupLabels", []() {
    return TestBundle(
        {
            it("should fill attribute group labels",
               []() {
                 vector<string> expected = {"Physical", "Social", "Mental"};
                 vector<string> actual = {"This should be removed."};
                 FillAttributeGroupLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

// void FillAttributeLabelInGroup(std::vector<std::string> attributeLabels);
TestBundle test_FillAttributeLabelsInGroup() {
  return describe("SBF::FillAttributeLabelsInGroup", []() {
    auto fnToTest = [](int id, vector<string> expected) {
      vector<string> actual = {"This should be removed."};
      FillAttributeLabelsInGroup(actual, id);
      ExpectEqualLists(actual, expected);
    };
    return TestBundle(
        {
            it("should fill an empty list for invalid group 0", [=]() { fnToTest(0, vector<string>({})); }),
            it("should fill physical attribute labels for group 1 kAttributeGropuPhysicalId",
               [=]() { fnToTest(1, vector<string>({"Strength", "Dexterity", "Stamina"})); }),
            it("should fill social attribute labels for group 2 kAttributeGroupSocialId",
               [=]() { fnToTest(2, vector<string>({"Charisma", "Manipulation", "Appearance"})); }),
            it("should should fill mental attribute labels for group 3 kAttributeGroupMentalId",
               [=]() { fnToTest(3, vector<string>({"Intelligence", "Perception", "Wits"})); }),
            it("should fill an empty list for invalid group 4", [=]() { fnToTest(4, vector<string>({})); }),
        },
        DescribeOptions());
  });
}

TestBundle test_FillPhysicalAttributeLabels() {
  return describe("SBF::FillPhysicalAttributeLabels", []() {
    return TestBundle(
        {
            it("should fill physical attribute labels",
               []() {
                 vector<string> expected = {"Strength", "Dexterity", "Stamina"};
                 vector<string> actual = {"This should be removed."};
                 FillPhysicalAttributeLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

// void FillSocialAttributeLabels(std::vector<std::string> socialAttributeLabels);
TestBundle test_FillSocialAttributeLabels() {
  return describe("SBF::FillSocialAttributeLabels", []() {
    return TestBundle(
        {
            it("should fill social attribute labels",
               []() {
                 vector<string> expected = {"Charisma", "Manipulation", "Appearance"};
                 vector<string> actual = {"This should be removed."};
                 FillSocialAttributeLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

// void FillMentalAttributeLabels(std::vector<std::string> mentalAttributeLabels);
TestBundle test_FillMentalAttributeLabels() {
  return describe("SBF::FillMentalAttributeLabels", []() {
    return TestBundle(
        {
            it("should fill mental attribute labels",
               []() {
                 vector<string> expected = {"Intelligence", "Perception", "Wits"};
                 vector<string> actual = {"This should be removed."};
                 FillMentalAttributeLabels(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetAttributeGroupLabel(),
      test_GetAttributeLabel(),
      test_GetAttributeLabelAbbreviation(),
      test_GetNumAttributesInGroup(),
      test_GetPhysicalAttributeLabel(),
      test_GetPhysicalAttributeLabelAbbreviation(),
      test_GetSocialAttributeLabel(),
      test_GetSocialAttributeLabelAbbreviation(),
      test_GetMentalAttributeLabel(),
      test_GetMentalAttributeLabelAbbreviation(),
      test_FillAttributeGroupLabels(),
      test_FillAttributeLabelsInGroup(),
      test_FillPhysicalAttributeLabels(),
      test_FillSocialAttributeLabels(),
      test_FillMentalAttributeLabels(),
  });
}
