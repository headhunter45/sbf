#include "Abilities.h"

#include <iostream>
#include <sstream>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // End namespace

const int kAbilityGroupUnknownId = 0;
const std::string kAbilityGroupUnknownLabel = "";
const std::string kAbilityGroupTalentsSingular = "Talent";
const std::string kAbilityGroupTalentsPlural = "Talents";
const std::string kAbilityGroupSkillsSingular = "Skill";
const std::string kAbilityGroupSkillsPlural = "Skills";
const std::string kAbilityGroupKnowledgesSingular = "Knowledge";
const std::string kAbilityGroupKnowledgesPlural = "Knowledges";

const AbilityGroup kAbilityGroupUnknown =
    AbilityGroup(kAbilityGroupUnknownId, kAbilityGroupUnknownLabel, kAbilityGroupUnknownLabel);
const AbilityGroup kAbilityGroupTalents =
    AbilityGroup(kAbilityGroupTalentsId, kAbilityGroupTalentsSingular, kAbilityGroupTalentsPlural);
const AbilityGroup kAbilityGroupSkills =
    AbilityGroup(kAbilityGroupSkillsId, kAbilityGroupSkillsSingular, kAbilityGroupSkillsPlural);
const AbilityGroup kAbilityGroupKnowledges =
    AbilityGroup(kAbilityGroupKnowledgesId, kAbilityGroupKnowledgesSingular, kAbilityGroupKnowledgesPlural);
const vector kAbilityGroups = {kAbilityGroupTalents, kAbilityGroupSkills, kAbilityGroupKnowledges};

const int kAbilityUnknownId = 0;
const std::string kAbilityUnknownLabel = "";
const Ability kAbilityUnknown = Ability(kAbilityUnknownId, kAbilityGroupUnknownId, kAbilityUnknownLabel);

const std::string kTalentActingLabel = "Acting";
const std::string kTalentAlertnessLabel = "Alertness";
const std::string kTalentAthleticsLabel = "Athletics";
const std::string kTalentBrawlLabel = "Brawl";
const std::string kTalentDodgeLabel = "Dodge";
const std::string kTalentEmpathyLabel = "Empathy";
const std::string kTalentIntimidationLabel = "Intimidation";
const std::string kTalentLeadershipLabel = "Leadership";
const std::string kTalentStreetwiseLabel = "Streetwise";
const std::string kTalentSubterfugeLabel = "Subterfuge";
const vector kTalentLabels = {
    kTalentActingLabel,
    kTalentAlertnessLabel,
    kTalentAthleticsLabel,
    kTalentBrawlLabel,
    kTalentDodgeLabel,
    kTalentEmpathyLabel,
    kTalentIntimidationLabel,
    kTalentLeadershipLabel,
    kTalentStreetwiseLabel,
    kTalentSubterfugeLabel,
};
const Ability kTalentActing = Ability(kTalentActingId, kAbilityGroupTalentsId, kTalentActingLabel);
const Ability kTalentAlertness = Ability(kTalentAlertnessId, kAbilityGroupTalentsId, kTalentAlertnessLabel);
const Ability kTalentAthletics = Ability(kTalentAthleticsId, kAbilityGroupTalentsId, kTalentAthleticsLabel);
const Ability kTalentBrawl = Ability(kTalentBrawlId, kAbilityGroupTalentsId, kTalentBrawlLabel);
const Ability kTalentDodge = Ability(kTalentDodgeId, kAbilityGroupTalentsId, kTalentDodgeLabel);
const Ability kTalentEmpathy = Ability(kTalentEmpathyId, kAbilityGroupTalentsId, kTalentEmpathyLabel);
const Ability kTalentIntimidation = Ability(kTalentIntimidationId, kAbilityGroupTalentsId, kTalentIntimidationLabel);
const Ability kTalentLeadership = Ability(kTalentLeadershipId, kAbilityGroupTalentsId, kTalentLeadershipLabel);
const Ability kTalentStreetwise = Ability(kTalentStreetwiseId, kAbilityGroupTalentsId, kTalentStreetwiseLabel);
const Ability kTalentSubterfuge = Ability(kTalentSubterfugeId, kAbilityGroupTalentsId, kTalentSubterfugeLabel);
const vector kTalents = {
    kTalentActing,
    kTalentAlertness,
    kTalentAthletics,
    kTalentBrawl,
    kTalentDodge,
    kTalentEmpathy,
    kTalentIntimidation,
    kTalentLeadership,
    kTalentStreetwise,
    kTalentSubterfuge,
};

const std::string kSkillAnimalKenLabel = "Animal Ken";
const std::string kSkillDriveLabel = "Drive";
const std::string kSkillEtiquetteLabel = "Etiquette";
const std::string kSkillFirearmsLabel = "Firearms";
const std::string kSkillMeleeLabel = "Melee";
const std::string kSkillMusicLabel = "Music";
const std::string kSkillRepairLabel = "Repair";
const std::string kSkillSecurityLabel = "Security";
const std::string kSkillStealthLabel = "Stealth";
const std::string kSkillSurvivalLabel = "Survival";
const vector kSkillLabels = {
    kSkillAnimalKenLabel,
    kSkillDriveLabel,
    kSkillEtiquetteLabel,
    kSkillFirearmsLabel,
    kSkillMeleeLabel,
    kSkillMusicLabel,
    kSkillRepairLabel,
    kSkillSecurityLabel,
    kSkillStealthLabel,
    kSkillSurvivalLabel,
};
const Ability kSkillAnimalKen = Ability(kSkillAnimalKenId, kAbilityGroupSkillsId, kSkillAnimalKenLabel);
const Ability kSkillDrive = Ability(kSkillDriveId, kAbilityGroupSkillsId, kSkillDriveLabel);
const Ability kSkillEtiquette = Ability(kSkillEtiquetteId, kAbilityGroupSkillsId, kSkillEtiquetteLabel);
const Ability kSkillFirearms = Ability(kSkillFirearmsId, kAbilityGroupSkillsId, kSkillFirearmsLabel);
const Ability kSkillMelee = Ability(kSkillMeleeId, kAbilityGroupSkillsId, kSkillMeleeLabel);
const Ability kSkillMusic = Ability(kSkillMusicId, kAbilityGroupSkillsId, kSkillMusicLabel);
const Ability kSkillRepair = Ability(kSkillRepairId, kAbilityGroupSkillsId, kSkillRepairLabel);
const Ability kSkillSecurity = Ability(kSkillSecurityId, kAbilityGroupSkillsId, kSkillSecurityLabel);
const Ability kSkillStealth = Ability(kSkillStealthId, kAbilityGroupSkillsId, kSkillStealthLabel);
const Ability kSkillSurvival = Ability(kSkillSurvivalId, kAbilityGroupSkillsId, kSkillSurvivalLabel);
const vector kSkills = {
    kSkillAnimalKen,
    kSkillDrive,
    kSkillEtiquette,
    kSkillFirearms,
    kSkillMelee,
    kSkillMusic,
    kSkillRepair,
    kSkillSecurity,
    kSkillStealth,
    kSkillSurvival,
};

const std::string kKnowledgeBureaucracyLabel = "Bureaucracy";
const std::string kKnowledgeComputerLabel = "Computer";
const std::string kKnowledgeFinanceLabel = "Finance";
const std::string kKnowledgeInvestigationLabel = "Investigation";
const std::string kKnowledgeLawLabel = "Law";
const std::string kKnowledgeLinguisticsLabel = "Linguistics";
const std::string kKnowledgeMedicineLabel = "Medicine";
const std::string kKnowledgeOccultLabel = "Occult";
const std::string kKnowledgePoliticsLabel = "Politics";
const std::string kKnowledgeScienceLabel = "Science";
const vector kKnowledgeLabels = {
    kKnowledgeBureaucracyLabel,
    kKnowledgeComputerLabel,
    kKnowledgeFinanceLabel,
    kKnowledgeInvestigationLabel,
    kKnowledgeLawLabel,
    kKnowledgeLinguisticsLabel,
    kKnowledgeMedicineLabel,
    kKnowledgeOccultLabel,
    kKnowledgePoliticsLabel,
    kKnowledgeScienceLabel,
};
const Ability kKnowledgeBureaucracy =
    Ability(kKnowledgeBureaucracyId, kAbilityGroupKnowledgesId, kKnowledgeBureaucracyLabel);
const Ability kKnowledgeComputer = Ability(kKnowledgeComputerId, kAbilityGroupKnowledgesId, kKnowledgeComputerLabel);
const Ability kKnowledgeFinance = Ability(kKnowledgeFinanceId, kAbilityGroupKnowledgesId, kKnowledgeFinanceLabel);
const Ability kKnowledgeInvestigation =
    Ability(kKnowledgeInvestigationId, kAbilityGroupKnowledgesId, kKnowledgeInvestigationLabel);
const Ability kKnowledgeLaw = Ability(kKnowledgeLawId, kAbilityGroupKnowledgesId, kKnowledgeLawLabel);
const Ability kKnowledgeLinguistics =
    Ability(kKnowledgeLinguisticsId, kAbilityGroupKnowledgesId, kKnowledgeLinguisticsLabel);
const Ability kKnowledgeMedicine = Ability(kKnowledgeMedicineId, kAbilityGroupKnowledgesId, kKnowledgeMedicineLabel);
const Ability kKnowledgeOccult = Ability(kKnowledgeOccultId, kAbilityGroupKnowledgesId, kKnowledgeOccultLabel);
const Ability kKnowledgePolitics = Ability(kKnowledgePoliticsId, kAbilityGroupKnowledgesId, kKnowledgePoliticsLabel);
const Ability kKnowledgeScience = Ability(kKnowledgeScienceId, kAbilityGroupKnowledgesId, kKnowledgeScienceLabel);
const vector kKnowledges = {
    kKnowledgeBureaucracy,
    kKnowledgeComputer,
    kKnowledgeFinance,
    kKnowledgeInvestigation,
    kKnowledgeLaw,
    kKnowledgeLinguistics,
    kKnowledgeMedicine,
    kKnowledgeOccult,
    kKnowledgePolitics,
    kKnowledgeScience,
};

TestBundle test_AbilityGroup_constructor() {
  return describe("SBF::AbilityGroup::AbilityGroup()", []() {
    auto fnToTest = []() { return AbilityGroup(); };
    return TestBundle(
        {
            it("should construct the default unknown instance",
               [=]() { expect(fnToTest()).toEqual(kAbilityGroupUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_constructor_int_string_string() {
  return describe("SBF::AbilityGroup::AbilityGroup(int, string, string)", []() {
    AbilityGroup invalid_group;
    invalid_group.id(12);
    invalid_group.plural("plural form");
    invalid_group.singular("singular form");

    auto fnToTest = [](int id, const char* singular, const char* plural) { return AbilityGroup(id, singular, plural); };
    return TestBundle(
        {
            it("should construct an invalid instance",
               [=]() { expect(fnToTest(12, "singular form", "plural form")).toEqual(invalid_group); }),
            it("should construct knowledges",
               [=]() { expect(fnToTest(3, "Knowledge", "Knowledges")).toEqual(kAbilityGroupKnowledges); }),
            it("should construct skills",
               [=]() { expect(fnToTest(2, "Skill", "Skills")).toEqual(kAbilityGroupSkills); }),
            it("should construct talents",
               [=]() { expect(fnToTest(1, "Talent", "Talents")).toEqual(kAbilityGroupTalents); }),
            it("should construct the unknown instance",
               [=]() { expect(fnToTest(0, "", "")).toEqual(kAbilityGroupUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_GetAbilityCount() {
  return describe("SBF::AbilityGroup::GetAbilityCount()", []() {
    auto fnToTest = [](const AbilityGroup& group) { return group.GetAbilityCount(); };
    return TestBundle(
        {
            it("should get 0 for an invalid instance", [=]() { expect(fnToTest(kAbilityGroupUnknown)).toEqual(0); }),
            it("should get 10 for knowledges", [=]() { expect(fnToTest(kAbilityGroupKnowledges)).toEqual(10); }),
            it("should get 10 for skills", [=]() { expect(fnToTest(kAbilityGroupSkills)).toEqual(10); }),
            it("should get 10 for talents", [=]() { expect(fnToTest(kAbilityGroupTalents)).toEqual(10); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_GetAbilityLabels() {
  return describe("SBF::AbilityGroup::GetAbilityLabels()", []() {
    auto fnToTest = [](vector<string> expected, const AbilityGroup& group) {
      vector actual = group.GetAbilityLabels();
      ExpectEqualLists(actual, expected);
    };
    return TestBundle(
        {
            it("should get knowledges",
               [=]() { fnToTest(kKnowledgeLabels, AbilityGroup::FromId(kAbilityGroupKnowledgesId)); }),
            it("should get skills", [=]() { fnToTest(kSkillLabels, AbilityGroup::FromId(kAbilityGroupSkillsId)); }),
            it("should get talents", [=]() { fnToTest(kTalentLabels, AbilityGroup::FromId(kAbilityGroupTalentsId)); }),
            it("should get empty for an invalid instance",
               [=]() { fnToTest(vector<string>(), AbilityGroup::FromId(15)); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_id_getter() {
  return describe("SBF::AbilityGroup::id()", []() {
    auto fnToTest = [](int id) {
      AbilityGroup ability_group(id, "", "");
      return ability_group.id();
    };
    return TestBundle(
        {
            it("should get 12", [=]() { expect(fnToTest(12)).toEqual(12); }),
            it("should get -1", [=]() { expect(fnToTest(-1)).toEqual(-1); }),
            it("should get 2", [=]() { expect(fnToTest(2)).toEqual(2); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_id_setter() {
  return describe("SBF::AbilityGroup::id(int)", []() {
    auto fnToTest = [](int id) {
      AbilityGroup ability;
      ability.id(id);
      return ability.id();
    };
    return TestBundle(
        {
            it("should set 16", [=]() { expect(fnToTest(16)).toEqual(16); }),
            it("should set -99", [=]() { expect(fnToTest(-99)).toEqual(-99); }),
            it("should set 3", [=]() { expect(fnToTest(3)).toEqual(3); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_plural_getter() {
  return describe("SBF::AbilityGroup::plural()", []() {
    auto fnToTest = [](const char* plural) {
      AbilityGroup ability(-1, "singular", plural);
      return ability.plural();
    };
    return TestBundle(
        {
            it("should get Talents", [=]() { expect(fnToTest("Talents")).toEqual(string("Talents")); }),
            it("should get birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should get an empty string", [=]() { expect(fnToTest("")).toEqual(string("")); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_plural_setter() {
  return describe("SBF::AbilityGroup::plural(string)", []() {
    auto fnToTest = [](const char* plural) {
      AbilityGroup ability(-1, "singular", "plural");
      ability.plural(plural);
      return ability.plural();
    };
    return TestBundle(
        {
            it("should set Talents", [=]() { expect(fnToTest("Talents")).toEqual(string("Talents")); }),
            it("should set birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should set an empty string", [=]() { expect(fnToTest("")).toEqual(string("")); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_singular_getter() {
  return describe("SBF::AbilityGroup::singular()", []() {
    auto fnToTest = [](const char* singular) {
      AbilityGroup ability(-1, singular, "plural");
      return ability.singular();
    };
    return TestBundle(
        {
            it("should get Talents", [=]() { expect(fnToTest("Talents")).toEqual(string("Talents")); }),
            it("should get birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should get an empty string", [=]() { expect(fnToTest("")).toEqual(string("")); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_singular_setter() {
  return describe("SBF::AbilityGroup::singular(string)", []() {
    auto fnToTest = [](const char* singular) {
      AbilityGroup ability(-1, "singular", "plural");
      ability.singular(singular);
      return ability.singular();
    };
    return TestBundle(
        {
            it("should set Talents", [=]() { expect(fnToTest("Talents")).toEqual(string("Talents")); }),
            it("should set birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should set an empty string", [=]() { expect(fnToTest("")).toEqual(string("")); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_operator_equal_to() {
  return describe("SBF::AbilityGroup::operator==", []() {
    AbilityGroup skills = AbilityGroup::FromId(kAbilityGroupSkillsId);
    AbilityGroup talents = AbilityGroup::FromId(kAbilityGroupTalentsId);

    auto fnToTest = [](const AbilityGroup& left, const AbilityGroup& right) { return left == right; };
    return TestBundle(
        {
            it("should return true when comparing an ability group to itself",
               [=]() { expect(fnToTest(talents, talents)).toEqual(true); }),
            it("should return true when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(skills, AbilityGroup({skills.id(), skills.singular(), skills.plural()})))
                     .toEqual(true);
               }),
            it("should return false when comparing two different ability gropus",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupKnowledgesId),
                                 AbilityGroup::FromId(kAbilityGroupSkillsId)))
                     .toEqual(false);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_operator_not_equal_to() {
  return describe("SBF::AbilityGroup::operator!=", []() {
    AbilityGroup skills = AbilityGroup::FromId(kAbilityGroupSkillsId);

    auto fnToTest = [](const AbilityGroup& left, const AbilityGroup& right) { return left != right; };
    return TestBundle(
        {
            it("should return false when comparing an ability group to itself",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupTalentsId),
                                 AbilityGroup::FromId(kAbilityGroupTalentsId)))
                     .toEqual(false);
               }),
            it("should return false when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(skills, AbilityGroup({skills.id(), skills.singular(), skills.plural()})))
                     .toEqual(false);
               }),
            it("should return true when comparing two different ability gropus",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupKnowledgesId),
                                 AbilityGroup::FromId(kAbilityGroupSkillsId)))
                     .toEqual(true);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_static_FromId() {
  return describe("SBF::AbilityGroup::FromId(int)", []() {
    return TestBundle(
        {
            it("should get the unknown group for id 0",
               []() { expect(AbilityGroup::FromId(0)).toEqual(kAbilityGroupUnknown); }),
            it("should get knowledges for id 3",
               []() { expect(AbilityGroup::FromId(3)).toEqual(kAbilityGroupKnowledges); }),
            it("should get skills for id 2", []() { expect(AbilityGroup::FromId(2)).toEqual(kAbilityGroupSkills); }),
            it("should get talents for id 1", []() { expect(AbilityGroup::FromId(1)).toEqual(kAbilityGroupTalents); }),
            it("should get the unknown group for id 4",
               []() { expect(AbilityGroup::FromId(4)).toEqual(kAbilityGroupUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_static_GetPluralLabels() {
  return describe("SBF::AbilityGroup::GetPluralLabels()", []() {
    return TestBundle(
        {
            it("should get plural labels",
               []() {
                 vector expected = {
                     kAbilityGroupTalentsPlural, kAbilityGroupSkillsPlural, kAbilityGroupKnowledgesPlural};
                 vector actual = AbilityGroup::GetPluralLabels();

                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_static_GetAbilityLabels() {
  return describe("SBF::AbilityGroup::GetAbilityLabels(int)", []() {
    auto fnToTest = [](vector<string> expected, int id) {
      vector actual = AbilityGroup::GetAbilityLabels(id);

      ExpectEqualLists(actual, expected);
    };
    return TestBundle(
        {
            it("should get an empty vector for an invalid id that is too small",
               [=]() { fnToTest(vector<string>(), 0); }),
            it("should get knowledges", [=]() { fnToTest(kKnowledgeLabels, 3); }),
            it("should get skills", [=]() { fnToTest(kSkillLabels, 2); }),
            it("should get talents", [=]() { fnToTest(kTalentLabels, 1); }),
            it("should get an empty vector for an invalid id that is too big",
               [=]() { fnToTest(vector<string>(), 4); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_static_GetCount() {
  return describe("SBF::AbilityGroup::GetCount()", []() {
    return TestBundle(
        {
            it("should get 3", []() { expect(AbilityGroup::GetCount()).toEqual(3); }),
        },
        DescribeOptions());
  });
}

TestBundle test_AbilityGroup_friend_operator_extract() {
  return describe("SBF::AbilityGroup::operator<<", []() {
    auto fnToTest = [](const AbilityGroup& ability) {
      ostringstream os;
      os << ability;
      return os.str();
    };
    return TestBundle(
        {
            it("should print talents",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupTalentsId)))
                     .toEqual("AbilityGroup: {id: 1, singular: \"Talent\", plural: \"Talents\"}");
               }),
            it("should print skills",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupSkillsId)))
                     .toEqual("AbilityGroup: {id: 2, singular: \"Skill\", plural: \"Skills\"}");
               }),
            it("should print knowledges",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(kAbilityGroupKnowledgesId)))
                     .toEqual("AbilityGroup: {id: 3, singular: \"Knowledge\", plural: \"Knowledges\"}");
               }),
            it("should print an unknown ability group",
               [=]() {
                 expect(fnToTest(AbilityGroup::FromId(0)))
                     .toEqual("AbilityGroup: {id: 0, singular: \"\", plural: \"\"}");
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_constructor() {
  return describe("SBF::Ability::Ability()", []() {
    auto fnToTest = []() { return Ability(); };
    return TestBundle(
        {
            it("should construct the default unknown instance", [=]() { expect(fnToTest()).toEqual(kAbilityUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_constructor_int_int_string() {
  return describe("SBF::Ability::Ability(int, int, string)", []() {
    Ability invalid_ability;
    invalid_ability.id(-12);
    invalid_ability.group_id(74);
    invalid_ability.label("Custom");
    auto fnToTest = [](int id, int group_id, const string& label) { return Ability(id, group_id, label); };
    return TestBundle(
        {
            it("should construct the unknown ability", [=]() { expect(fnToTest(0, 0, "")).toEqual(kAbilityUnknown); }),
            it("should construct the acting talent",
               [=]() {
                 expect(fnToTest(kTalentActing.id(), kTalentActing.group_id(), kTalentActing.label().c_str()))
                     .toEqual(kTalentActing);
               }),
            it("should construct an invalid ability",
               [=]() { expect(fnToTest(-12, 74, "Custom")).toEqual(invalid_ability); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_group_id_getter() {
  return describe("SBF::Ability::group_id()", []() {
    auto fnToTest = [](int id) {
      Ability ability(0, id, "");
      return ability.group_id();
    };
    return TestBundle(
        {
            it("should get 12", [=]() { expect(fnToTest(12)).toEqual(12); }),
            it("should get -1", [=]() { expect(fnToTest(-1)).toEqual(-1); }),
            it("should get 2", [=]() { expect(fnToTest(2)).toEqual(2); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_group_id_setter() {
  return describe("SBF::Ability::id(int)", []() {
    auto fnToTest = [](int id) {
      Ability ability(-1, -2, "label");
      ability.group_id(id);
      return ability.group_id();
    };
    return TestBundle(
        {
            it("should set 16", [=]() { expect(fnToTest(16)).toEqual(16); }),
            it("should set -99", [=]() { expect(fnToTest(-99)).toEqual(-99); }),
            it("should set 3", [=]() { expect(fnToTest(3)).toEqual(3); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_id_getter() {
  return describe("SBF::Ability::id()", []() {
    auto fnToTest = [](int id) {
      Ability ability(id, 0, "");
      return ability.id();
    };
    return TestBundle(
        {
            it("should get 12", [=]() { expect(fnToTest(12)).toEqual(12); }),
            it("should get -1", [=]() { expect(fnToTest(-1)).toEqual(-1); }),
            it("should get 2", [=]() { expect(fnToTest(2)).toEqual(2); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_id_setter() {
  return describe("SBF::Ability::id(int)", []() {
    auto fnToTest = [](int id) {
      Ability ability(-1, -2, "label");
      ability.id(id);
      return ability.id();
    };
    return TestBundle(
        {
            it("should set 16", [=]() { expect(fnToTest(16)).toEqual(16); }),
            it("should set -99", [=]() { expect(fnToTest(-99)).toEqual(-99); }),
            it("should set 3", [=]() { expect(fnToTest(3)).toEqual(3); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_label_getter() {
  return describe("SBF::Ability::label()", []() {
    auto fnToTest = [](const string& label) {
      Ability ability(0, 0, label);
      return ability.label();
    };
    return TestBundle(
        {
            it("should get Talents", [=]() { expect(fnToTest("Talents")).toEqual(string("Talents")); }),
            it("should get birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should get an empty string", [=]() { expect(fnToTest("")).toEqual(string("")); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_label_setter() {
  return describe("SBF::Ability::label(string)", []() {
    auto fnToTest = [](const string& label) {
      Ability ability(-1, -2, "label");
      ability.label(label);
      return ability.label();
    };
    return TestBundle(
        {
            it("should set Acting", [=]() { expect(fnToTest("Acting")).toEqual(string("Acting")); }),
            it("should set birds", [=]() { expect(fnToTest("birds")).toEqual(string("birds")); }),
            it("should set an empty string", [=]() { expect(fnToTest("")).toEqual(string()); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_operator_equal_to() {
  return describe("SBF::Ability::operator==", []() {
    Ability security = Ability::FromIds(kSkillSecurityId, kAbilityGroupSkillsId);
    Ability acting = Ability::FromIds(kTalentActingId, kAbilityGroupTalentsId);

    auto fnToTest = [](const Ability& left, const Ability& right) { return left == right; };
    return TestBundle(
        {
            it("should return true when comparing an ability to itself",
               [=]() { expect(fnToTest(acting, acting)).toEqual(true); }),
            it("should return true when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(security, Ability({security.id(), security.group_id(), security.label()})))
                     .toEqual(true);
               }),
            it("should return false when comparing two different ability gropus",
               [=]() {
                 expect(fnToTest(Ability::FromIds(kKnowledgeComputerId, kAbilityGroupKnowledgesId),
                                 Ability::FromIds(kKnowledgeScienceId, kAbilityGroupKnowledgesId)))
                     .toEqual(false);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_operator_not_equal_to() {
  return describe("SBF::Ability::operator!=", []() {
    Ability security = Ability::FromIds(kSkillSecurityId, kAbilityGroupSkillsId);
    Ability acting = Ability::FromIds(kTalentActingId, kAbilityGroupTalentsId);

    auto fnToTest = [](const Ability& left, const Ability& right) { return left != right; };
    return TestBundle(
        {
            it("should return fale when comparing an ability to itself",
               [=]() { expect(fnToTest(acting, acting)).toEqual(false); }),
            it("should return false when comparing two different instances created with the same values",
               [=]() {
                 expect(fnToTest(security, Ability({security.id(), security.group_id(), security.label()})))
                     .toEqual(false);
               }),
            it("should return true when comparing two different ability gropus",
               [=]() {
                 expect(fnToTest(Ability::FromIds(kKnowledgeComputerId, kAbilityGroupKnowledgesId),
                                 Ability::FromIds(kKnowledgeScienceId, kAbilityGroupKnowledgesId)))
                     .toEqual(true);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_FromIds() {
  return describe("SBF::Ability::FromIds(int, int)", []() {
    return TestBundle(
        {
            it("should get knowledge bureaucracy",
               []() {
                 expect(Ability::FromIds(kKnowledgeBureaucracyId, kAbilityGroupKnowledgesId))
                     .toEqual(kKnowledgeBureaucracy);
               }),
            it("should get knowledge computer",
               []() {
                 expect(Ability::FromIds(kKnowledgeComputerId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeComputer);
               }),
            it("should get knowledge finance",
               []() {
                 expect(Ability::FromIds(kKnowledgeFinanceId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeFinance);
               }),
            it("should get knowledge investigation",
               []() {
                 expect(Ability::FromIds(kKnowledgeInvestigationId, kAbilityGroupKnowledgesId))
                     .toEqual(kKnowledgeInvestigation);
               }),
            it("should get knowledge law",
               []() { expect(Ability::FromIds(kKnowledgeLawId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeLaw); }),
            it("should get knowledge linguistics",
               []() {
                 expect(Ability::FromIds(kKnowledgeLinguisticsId, kAbilityGroupKnowledgesId))
                     .toEqual(kKnowledgeLinguistics);
               }),
            it("should get knowledge medicine",
               []() {
                 expect(Ability::FromIds(kKnowledgeMedicineId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeMedicine);
               }),
            it("should get knowledge occult",
               []() {
                 expect(Ability::FromIds(kKnowledgeOccultId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeOccult);
               }),
            it("should get knowledge politics",
               []() {
                 expect(Ability::FromIds(kKnowledgePoliticsId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgePolitics);
               }),
            it("should get knowledge science",
               []() {
                 expect(Ability::FromIds(kKnowledgeScienceId, kAbilityGroupKnowledgesId)).toEqual(kKnowledgeScience);
               }),
            it("should get skill animalKen",
               []() { expect(Ability::FromIds(kSkillAnimalKenId, kAbilityGroupSkillsId)).toEqual(kSkillAnimalKen); }),
            it("should get skill drive",
               []() { expect(Ability::FromIds(kSkillDriveId, kAbilityGroupSkillsId)).toEqual(kSkillDrive); }),
            it("should get skill etiquette",
               []() { expect(Ability::FromIds(kSkillEtiquetteId, kAbilityGroupSkillsId)).toEqual(kSkillEtiquette); }),
            it("should get skill firearms",
               []() { expect(Ability::FromIds(kSkillFirearmsId, kAbilityGroupSkillsId)).toEqual(kSkillFirearms); }),
            it("should get skill melee",
               []() { expect(Ability::FromIds(kSkillMeleeId, kAbilityGroupSkillsId)).toEqual(kSkillMelee); }),
            it("should get skill music",
               []() { expect(Ability::FromIds(kSkillMusicId, kAbilityGroupSkillsId)).toEqual(kSkillMusic); }),
            it("should get skill repair",
               []() { expect(Ability::FromIds(kSkillRepairId, kAbilityGroupSkillsId)).toEqual(kSkillRepair); }),
            it("should get skill security",
               []() { expect(Ability::FromIds(kSkillSecurityId, kAbilityGroupSkillsId)).toEqual(kSkillSecurity); }),
            it("should get skill stealth",
               []() { expect(Ability::FromIds(kSkillStealthId, kAbilityGroupSkillsId)).toEqual(kSkillStealth); }),
            it("should get skill survival",
               []() { expect(Ability::FromIds(kSkillSurvivalId, kAbilityGroupSkillsId)).toEqual(kSkillSurvival); }),
            it("should get talent acting",
               []() { expect(Ability::FromIds(kTalentActingId, kAbilityGroupTalentsId)).toEqual(kTalentActing); }),
            it("should get talent alertness",
               []() {
                 expect(Ability::FromIds(kTalentAlertnessId, kAbilityGroupTalentsId)).toEqual(kTalentAlertness);
               }),
            it("should get talent athletics",
               []() {
                 expect(Ability::FromIds(kTalentAthleticsId, kAbilityGroupTalentsId)).toEqual(kTalentAthletics);
               }),
            it("should get talent brawl",
               []() { expect(Ability::FromIds(kTalentBrawlId, kAbilityGroupTalentsId)).toEqual(kTalentBrawl); }),
            it("should get talent dodge",
               []() { expect(Ability::FromIds(kTalentDodgeId, kAbilityGroupTalentsId)).toEqual(kTalentDodge); }),
            it("should get talent empathy",
               []() { expect(Ability::FromIds(kTalentEmpathyId, kAbilityGroupTalentsId)).toEqual(kTalentEmpathy); }),
            it("should get talent intimidation",
               []() {
                 expect(Ability::FromIds(kTalentIntimidationId, kAbilityGroupTalentsId)).toEqual(kTalentIntimidation);
               }),
            it("should get talent leadership",
               []() {
                 expect(Ability::FromIds(kTalentLeadershipId, kAbilityGroupTalentsId)).toEqual(kTalentLeadership);
               }),
            it("should get talent streetwise",
               []() {
                 expect(Ability::FromIds(kTalentStreetwiseId, kAbilityGroupTalentsId)).toEqual(kTalentStreetwise);
               }),
            it("should get talent subterfuge",
               []() {
                 expect(Ability::FromIds(kTalentSubterfugeId, kAbilityGroupTalentsId)).toEqual(kTalentSubterfuge);
               }),
            it("should get unknown for an invalid id too small",
               []() { expect(Ability::FromIds(0, 1)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid id too large",
               []() { expect(Ability::FromIds(11, 1)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid group_id too small",
               []() { expect(Ability::FromIds(1, 0)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid group_id too large",
               []() { expect(Ability::FromIds(1, 4)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid id and group_id",
               []() { expect(Ability::FromIds(-1, -1)).toEqual(kAbilityUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_FromKnowledgeId() {
  return describe("SBF::Ability::FromKnowledgeId(int)", []() {
    return TestBundle(
        {
            it("should bureaucracy",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeBureaucracyId)).toEqual(kKnowledgeBureaucracy); }),
            it("should computer",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeComputerId)).toEqual(kKnowledgeComputer); }),
            it("should finance",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeFinanceId)).toEqual(kKnowledgeFinance); }),
            it("should investigation",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeInvestigationId)).toEqual(kKnowledgeInvestigation); }),
            it("should law", []() { expect(Ability::FromKnowledgeId(kKnowledgeLawId)).toEqual(kKnowledgeLaw); }),
            it("should linguistics",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeLinguisticsId)).toEqual(kKnowledgeLinguistics); }),
            it("should medicine",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeMedicineId)).toEqual(kKnowledgeMedicine); }),
            it("should occult",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeOccultId)).toEqual(kKnowledgeOccult); }),
            it("should politics",
               []() { expect(Ability::FromKnowledgeId(kKnowledgePoliticsId)).toEqual(kKnowledgePolitics); }),
            it("should science",
               []() { expect(Ability::FromKnowledgeId(kKnowledgeScienceId)).toEqual(kKnowledgeScience); }),
            it("should get unknown for an invalid id too small",
               []() { expect(Ability::FromKnowledgeId(0)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid negative id",
               []() { expect(Ability::FromKnowledgeId(-2)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid id too large",
               []() { expect(Ability::FromKnowledgeId(11)).toEqual(kAbilityUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_FromSkillId() {
  return describe("SBF::Ability::FromSkillId(int)", []() {
    return TestBundle(
        {
            it("should animalKen", []() { expect(Ability::FromSkillId(kSkillAnimalKenId)).toEqual(kSkillAnimalKen); }),
            it("should drive", []() { expect(Ability::FromSkillId(kSkillDriveId)).toEqual(kSkillDrive); }),
            it("should etiquette", []() { expect(Ability::FromSkillId(kSkillEtiquetteId)).toEqual(kSkillEtiquette); }),
            it("should firearms", []() { expect(Ability::FromSkillId(kSkillFirearmsId)).toEqual(kSkillFirearms); }),
            it("should melee", []() { expect(Ability::FromSkillId(kSkillMeleeId)).toEqual(kSkillMelee); }),
            it("should music", []() { expect(Ability::FromSkillId(kSkillMusicId)).toEqual(kSkillMusic); }),
            it("should repair", []() { expect(Ability::FromSkillId(kSkillRepairId)).toEqual(kSkillRepair); }),
            it("should security", []() { expect(Ability::FromSkillId(kSkillSecurityId)).toEqual(kSkillSecurity); }),
            it("should stealth", []() { expect(Ability::FromSkillId(kSkillStealthId)).toEqual(kSkillStealth); }),
            it("should survival", []() { expect(Ability::FromSkillId(kSkillSurvivalId)).toEqual(kSkillSurvival); }),
            it("should get unknown for an invalid id too small",
               []() { expect(Ability::FromSkillId(0)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid negative id",
               []() { expect(Ability::FromSkillId(-2)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid id too large",
               []() { expect(Ability::FromSkillId(11)).toEqual(kAbilityUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_FromTalentId() {
  return describe("SBF::Ability::FromTalentId(int)", []() {
    return TestBundle(
        {
            it("should acting", []() { expect(Ability::FromTalentId(kTalentActingId)).toEqual(kTalentActing); }),
            it("should alertness",
               []() { expect(Ability::FromTalentId(kTalentAlertnessId)).toEqual(kTalentAlertness); }),
            it("should athletics",
               []() { expect(Ability::FromTalentId(kTalentAthleticsId)).toEqual(kTalentAthletics); }),
            it("should brawl", []() { expect(Ability::FromTalentId(kTalentBrawlId)).toEqual(kTalentBrawl); }),
            it("should dodge", []() { expect(Ability::FromTalentId(kTalentDodgeId)).toEqual(kTalentDodge); }),
            it("should empathy", []() { expect(Ability::FromTalentId(kTalentEmpathyId)).toEqual(kTalentEmpathy); }),
            it("should intimidation",
               []() { expect(Ability::FromTalentId(kTalentIntimidationId)).toEqual(kTalentIntimidation); }),
            it("should leadership",
               []() { expect(Ability::FromTalentId(kTalentLeadershipId)).toEqual(kTalentLeadership); }),
            it("should streetwise",
               []() { expect(Ability::FromTalentId(kTalentStreetwiseId)).toEqual(kTalentStreetwise); }),
            it("should subterfuge",
               []() { expect(Ability::FromTalentId(kTalentSubterfugeId)).toEqual(kTalentSubterfuge); }),
            it("should get unknown for an invalid id too small",
               []() { expect(Ability::FromTalentId(0)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid negative id",
               []() { expect(Ability::FromTalentId(-2)).toEqual(kAbilityUnknown); }),
            it("should get unknown for an invalid id too large",
               []() { expect(Ability::FromTalentId(11)).toEqual(kAbilityUnknown); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetCount() {
  return describe("SBF::Ability::GetCount(int)", []() {
    return TestBundle(
        {
            it("should get 10 knowledges", []() { expect(Ability::GetCount(kAbilityGroupKnowledgesId)).toEqual(10); }),
            it("should get 10 skills", []() { expect(Ability::GetCount(kAbilityGroupSkillsId)).toEqual(10); }),
            it("should get 10 talents", []() { expect(Ability::GetCount(kAbilityGroupTalentsId)).toEqual(10); }),
            it("should get 0 for an invalid id too small", []() { expect(Ability::GetCount(0)).toEqual(0); }),
            it("should get 0 for an invalid id too large", []() { expect(Ability::GetCount(4)).toEqual(0); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetKnowledgeLabel() {
  return describe("SBF::Ability::GetKnowledgeLabel(int)", []() {
    return TestBundle(
        {
            it("should get \"Bureaucracy\" for kKnowledgeBureaucracyId",
               []() {
                 expect(Ability::GetKnowledgeLabel(kKnowledgeBureaucracyId)).toEqual(kKnowledgeBureaucracyLabel);
               }),
            it("should get \"Computer\" for kKnowledgeComputerId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeComputerId)).toEqual(kKnowledgeComputerLabel); }),
            it("should get \"Finance\" for kKnowledgeFinanceId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeFinanceId)).toEqual(kKnowledgeFinanceLabel); }),
            it("should get \"Investigation\" for kKnowledgeInvestigationId",
               []() {
                 expect(Ability::GetKnowledgeLabel(kKnowledgeInvestigationId)).toEqual(kKnowledgeInvestigationLabel);
               }),
            it("should get \"Law\" for kKnowledgeLawId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeLawId)).toEqual(kKnowledgeLawLabel); }),
            it("should get \"Linguistics\" for kKnowledgeLinguisticsId",
               []() {
                 expect(Ability::GetKnowledgeLabel(kKnowledgeLinguisticsId)).toEqual(kKnowledgeLinguisticsLabel);
               }),
            it("should get \"Medicine\" for kKnowledgeMedicineId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeMedicineId)).toEqual(kKnowledgeMedicineLabel); }),
            it("should get \"Occult\" for kKnowledgeOccultId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeOccultId)).toEqual(kKnowledgeOccultLabel); }),
            it("should get \"Politics\" for kKnowledgePoliticsId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgePoliticsId)).toEqual(kKnowledgePoliticsLabel); }),
            it("should get \"Science\" for kKnowledgeScienceId",
               []() { expect(Ability::GetKnowledgeLabel(kKnowledgeScienceId)).toEqual(kKnowledgeScienceLabel); }),
            it("should get an empty string for an invalid id too small",
               []() { expect(Ability::GetKnowledgeLabel(0)).toEqual(string()); }),
            it("should get an empty string for an invalid id too large",
               []() { expect(Ability::GetKnowledgeLabel(11)).toEqual(string()); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetKnowledgeLabels() {
  return describe("SBF::Ability::GetKnowledgeLabels()", []() {
    return TestBundle(
        {
            it("should get knowledge labels",
               []() {
                 vector expected = kKnowledgeLabels;
                 vector actual = Ability::GetKnowledgeLabels();
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetKnowledgesCount() {
  return describe("SBF::Ability::GetKnowledgesCount()", []() {
    return TestBundle(
        {
            it("should get 10 knowledges", []() { expect(Ability::GetKnowledgesCount()).toEqual(10); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetSkillLabel() {
  return describe("SBF::Ability::GetSkillLabel(int)", []() {
    return TestBundle(
        {
            it("should get \"Animal Ken\" for kSkillAnimalKenId",
               []() { expect(Ability::GetSkillLabel(kSkillAnimalKenId)).toEqual(kSkillAnimalKenLabel); }),
            it("should get \"Drive\" for kSkillDriveId",
               []() { expect(Ability::GetSkillLabel(kSkillDriveId)).toEqual(kSkillDriveLabel); }),
            it("should get \"Etiquette\" for kSkillEtiquetteId",
               []() { expect(Ability::GetSkillLabel(kSkillEtiquetteId)).toEqual(kSkillEtiquetteLabel); }),
            it("should get \"Firearms\" for kSkillFirearmsId",
               []() { expect(Ability::GetSkillLabel(kSkillFirearmsId)).toEqual(kSkillFirearmsLabel); }),
            it("should get \"Melee\" for kSkillMeleeId",
               []() { expect(Ability::GetSkillLabel(kSkillMeleeId)).toEqual(kSkillMeleeLabel); }),
            it("should get \"Music\" for kSkillMusicId",
               []() { expect(Ability::GetSkillLabel(kSkillMusicId)).toEqual(kSkillMusicLabel); }),
            it("should get \"Repair\" for kSkillRepairId",
               []() { expect(Ability::GetSkillLabel(kSkillRepairId)).toEqual(kSkillRepairLabel); }),
            it("should get \"Security\" for kSkillSecurityId",
               []() { expect(Ability::GetSkillLabel(kSkillSecurityId)).toEqual(kSkillSecurityLabel); }),
            it("should get \"Stealth\" for kSkillStealthId",
               []() { expect(Ability::GetSkillLabel(kSkillStealthId)).toEqual(kSkillStealthLabel); }),
            it("should get \"Survival\" for kSkillSurvivalId",
               []() { expect(Ability::GetSkillLabel(kSkillSurvivalId)).toEqual(kSkillSurvivalLabel); }),
            it("should get an empty string for an invalid id too small",
               []() { expect(Ability::GetSkillLabel(0)).toEqual(string()); }),
            it("should get an empty string for an invalid id too large",
               []() { expect(Ability::GetSkillLabel(11)).toEqual(string()); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetSkillLabels() {
  return describe("SBF::Abliity::GetSkillLabels()", []() {
    return TestBundle(
        {
            it("should get skill labels",
               []() {
                 vector expected = kSkillLabels;
                 vector actual = Ability::GetSkillLabels();
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetSkillsCount() {
  return describe("SBF::Ability::GetSkillsCount()", []() {
    return TestBundle(
        {
            it("should get 10 skills", []() { expect(Ability::GetSkillsCount()).toEqual(10); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetTalentLabel() {
  return describe("SBF::Ability::GetTalentLabel(int)", []() {
    return TestBundle(
        {
            it("should get \"Acting\" for kTalentActingId",
               []() { expect(Ability::GetTalentLabel(kTalentActingId)).toEqual(kTalentActingLabel); }),
            it("should get \"Alertness\" for kTalentAlertnessId",
               []() { expect(Ability::GetTalentLabel(kTalentAlertnessId)).toEqual(kTalentAlertnessLabel); }),
            it("should get \"Athletics\" for kTalentAthleticsId",
               []() { expect(Ability::GetTalentLabel(kTalentAthleticsId)).toEqual(kTalentAthleticsLabel); }),
            it("should get \"Brawl\" for kTalentBrawlId",
               []() { expect(Ability::GetTalentLabel(kTalentBrawlId)).toEqual(kTalentBrawlLabel); }),
            it("should get \"Dodge\" for kTalentDodgeId",
               []() { expect(Ability::GetTalentLabel(kTalentDodgeId)).toEqual(kTalentDodgeLabel); }),
            it("should get \"Empathy\" for kTalentEmpathyId",
               []() { expect(Ability::GetTalentLabel(kTalentEmpathyId)).toEqual(kTalentEmpathyLabel); }),
            it("should get \"Intimidation\" for kTalentIntimidationId",
               []() { expect(Ability::GetTalentLabel(kTalentIntimidationId)).toEqual(kTalentIntimidationLabel); }),
            it("should get \"Leadership\" for kTalentLeadershipId",
               []() { expect(Ability::GetTalentLabel(kTalentLeadershipId)).toEqual(kTalentLeadershipLabel); }),
            it("should get \"Streetwise\" for kTalentStreetwiseId",
               []() { expect(Ability::GetTalentLabel(kTalentStreetwiseId)).toEqual(kTalentStreetwiseLabel); }),
            it("should get \"Subterfuge\" for kTalentSubterfugeId",
               []() { expect(Ability::GetTalentLabel(kTalentSubterfugeId)).toEqual(kTalentSubterfugeLabel); }),
            it("should get an empty string for an invalid id too small",
               []() { expect(Ability::GetTalentLabel(0)).toEqual(string()); }),
            it("should get an empty string for an invalid id too large",
               []() { expect(Ability::GetTalentLabel(11)).toEqual(string()); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetTalentLabels() {
  return describe("SBF::Abliity::GetTalentLabels()", []() {
    return TestBundle(
        {
            it("should get talent labels",
               []() {
                 vector expected = kTalentLabels;
                 vector actual = Ability::GetTalentLabels();
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_static_GetTalentsCount() {
  return describe("SBF::Ability::GetTalentsCount()", []() {
    return TestBundle(
        {
            it("should get 10 talent", []() { expect(Ability::GetTalentsCount()).toEqual(10); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Ability_friend_operator_extract() {
  return describe("SBF::Ability::operator<<", []() {
    auto fnToTest = [](const Ability& ability) {
      ostringstream os;
      os << ability;
      return os.str();
    };
    return TestBundle(
        {
            it("should print knowledge bureaucracy",
               [=]() {
                 expect(fnToTest(Ability::FromIds(1, 3)))
                     .toEqual(string("Ability: {id: 1, group_id: 3, label: \"Bureaucracy\"}"));
               }),
            it("should print knowledge computer",
               [=]() {
                 expect(fnToTest(Ability::FromIds(2, 3)))
                     .toEqual(string("Ability: {id: 2, group_id: 3, label: \"Computer\"}"));
               }),
            it("should print knowledge finance",
               [=]() {
                 expect(fnToTest(Ability::FromIds(3, 3)))
                     .toEqual(string("Ability: {id: 3, group_id: 3, label: \"Finance\"}"));
               }),
            it("should print knowledge investigation",
               [=]() {
                 expect(fnToTest(Ability::FromIds(4, 3)))
                     .toEqual(string("Ability: {id: 4, group_id: 3, label: \"Investigation\"}"));
               }),
            it("should print knowledge law",
               [=]() {
                 expect(fnToTest(Ability::FromIds(5, 3)))
                     .toEqual(string("Ability: {id: 5, group_id: 3, label: \"Law\"}"));
               }),
            it("should print knowledge linguistics",
               [=]() {
                 expect(fnToTest(Ability::FromIds(6, 3)))
                     .toEqual(string("Ability: {id: 6, group_id: 3, label: \"Linguistics\"}"));
               }),
            it("should print knowledge medicine",
               [=]() {
                 expect(fnToTest(Ability::FromIds(7, 3)))
                     .toEqual(string("Ability: {id: 7, group_id: 3, label: \"Medicine\"}"));
               }),
            it("should print knowledge occult",
               [=]() {
                 expect(fnToTest(Ability::FromIds(8, 3)))
                     .toEqual(string("Ability: {id: 8, group_id: 3, label: \"Occult\"}"));
               }),
            it("should print knowledge politics",
               [=]() {
                 expect(fnToTest(Ability::FromIds(9, 3)))
                     .toEqual(string("Ability: {id: 9, group_id: 3, label: \"Politics\"}"));
               }),
            it("should print knowledge science",
               [=]() {
                 expect(fnToTest(Ability::FromIds(10, 3)))
                     .toEqual(string("Ability: {id: 10, group_id: 3, label: \"Science\"}"));
               }),
            it("should print skill animal ken",
               [=]() {
                 expect(fnToTest(Ability::FromIds(1, 2)))
                     .toEqual(string("Ability: {id: 1, group_id: 2, label: \"Animal Ken\"}"));
               }),
            it("should print skill drive",
               [=]() {
                 expect(fnToTest(Ability::FromIds(2, 2)))
                     .toEqual(string("Ability: {id: 2, group_id: 2, label: \"Drive\"}"));
               }),
            it("should print skill etiquette",
               [=]() {
                 expect(fnToTest(Ability::FromIds(3, 2)))
                     .toEqual(string("Ability: {id: 3, group_id: 2, label: \"Etiquette\"}"));
               }),
            it("should print skill firearms",
               [=]() {
                 expect(fnToTest(Ability::FromIds(4, 2)))
                     .toEqual(string("Ability: {id: 4, group_id: 2, label: \"Firearms\"}"));
               }),
            it("should print skill melee",
               [=]() {
                 expect(fnToTest(Ability::FromIds(5, 2)))
                     .toEqual(string("Ability: {id: 5, group_id: 2, label: \"Melee\"}"));
               }),
            it("should print skill music",
               [=]() {
                 expect(fnToTest(Ability::FromIds(6, 2)))
                     .toEqual(string("Ability: {id: 6, group_id: 2, label: \"Music\"}"));
               }),
            it("should print skill repair",
               [=]() {
                 expect(fnToTest(Ability::FromIds(7, 2)))
                     .toEqual(string("Ability: {id: 7, group_id: 2, label: \"Repair\"}"));
               }),
            it("should print skill security",
               [=]() {
                 expect(fnToTest(Ability::FromIds(8, 2)))
                     .toEqual(string("Ability: {id: 8, group_id: 2, label: \"Security\"}"));
               }),
            it("should print skill stealth",
               [=]() {
                 expect(fnToTest(Ability::FromIds(9, 2)))
                     .toEqual(string("Ability: {id: 9, group_id: 2, label: \"Stealth\"}"));
               }),
            it("should print skill survival",
               [=]() {
                 expect(fnToTest(Ability::FromIds(10, 2)))
                     .toEqual(string("Ability: {id: 10, group_id: 2, label: \"Survival\"}"));
               }),
            it("should print talent acting",
               [=]() {
                 expect(fnToTest(Ability::FromIds(1, 1)))
                     .toEqual(string("Ability: {id: 1, group_id: 1, label: \"Acting\"}"));
               }),
            it("should print talent alertness",
               [=]() {
                 expect(fnToTest(Ability::FromIds(2, 1)))
                     .toEqual(string("Ability: {id: 2, group_id: 1, label: \"Alertness\"}"));
               }),
            it("should print talent athletics",
               [=]() {
                 expect(fnToTest(Ability::FromIds(3, 1)))
                     .toEqual(string("Ability: {id: 3, group_id: 1, label: \"Athletics\"}"));
               }),
            it("should print talent brawl",
               [=]() {
                 expect(fnToTest(Ability::FromIds(4, 1)))
                     .toEqual(string("Ability: {id: 4, group_id: 1, label: \"Brawl\"}"));
               }),
            it("should print talent dodge",
               [=]() {
                 expect(fnToTest(Ability::FromIds(5, 1)))
                     .toEqual(string("Ability: {id: 5, group_id: 1, label: \"Dodge\"}"));
               }),
            it("should print talent empathy",
               [=]() {
                 expect(fnToTest(Ability::FromIds(6, 1)))
                     .toEqual(string("Ability: {id: 6, group_id: 1, label: \"Empathy\"}"));
               }),
            it("should print talent intimidation",
               [=]() {
                 expect(fnToTest(Ability::FromIds(7, 1)))
                     .toEqual(string("Ability: {id: 7, group_id: 1, label: \"Intimidation\"}"));
               }),
            it("should print talent leadership",
               [=]() {
                 expect(fnToTest(Ability::FromIds(8, 1)))
                     .toEqual(string("Ability: {id: 8, group_id: 1, label: \"Leadership\"}"));
               }),
            it("should print talent streetwise",
               [=]() {
                 expect(fnToTest(Ability::FromIds(9, 1)))
                     .toEqual(string("Ability: {id: 9, group_id: 1, label: \"Streetwise\"}"));
               }),
            it("should print talent subterfuge",
               [=]() {
                 expect(fnToTest(Ability::FromIds(10, 1)))
                     .toEqual(string("Ability: {id: 10, group_id: 1, label: \"Subterfuge\"}"));
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_AbilityGroup_constructor(),
      test_AbilityGroup_constructor_int_string_string(),
      test_AbilityGroup_GetAbilityCount(),
      test_AbilityGroup_GetAbilityLabels(),
      test_AbilityGroup_id_getter(),
      test_AbilityGroup_id_setter(),
      test_AbilityGroup_plural_getter(),
      test_AbilityGroup_plural_setter(),
      test_AbilityGroup_singular_getter(),
      test_AbilityGroup_singular_setter(),
      test_AbilityGroup_operator_equal_to(),
      test_AbilityGroup_operator_not_equal_to(),
      test_AbilityGroup_static_FromId(),
      test_AbilityGroup_static_GetPluralLabels(),
      test_AbilityGroup_static_GetAbilityLabels(),
      test_AbilityGroup_static_GetCount(),
      test_AbilityGroup_friend_operator_extract(),
      test_Ability_constructor(),
      test_Ability_constructor_int_int_string(),
      test_Ability_group_id_getter(),
      test_Ability_group_id_setter(),
      test_Ability_id_getter(),
      test_Ability_id_setter(),
      test_Ability_label_getter(),
      test_Ability_label_setter(),
      test_Ability_operator_equal_to(),
      test_Ability_operator_not_equal_to(),
      test_Ability_static_FromIds(),
      test_Ability_static_FromKnowledgeId(),
      test_Ability_static_FromSkillId(),
      test_Ability_static_FromTalentId(),
      test_Ability_static_GetCount(),
      test_Ability_static_GetKnowledgeLabel(),
      test_Ability_static_GetKnowledgeLabels(),
      test_Ability_static_GetKnowledgesCount(),
      test_Ability_static_GetSkillLabel(),
      test_Ability_static_GetSkillLabels(),
      test_Ability_static_GetSkillsCount(),
      test_Ability_static_GetTalentLabel(),
      test_Ability_static_GetTalentLabels(),
      test_Ability_static_GetTalentsCount(),
      test_Ability_friend_operator_extract(),
  });
}
