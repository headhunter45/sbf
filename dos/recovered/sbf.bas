' SBF.BAS - Tom's Storyteller's Best Friend
'
' Rebuilt from dos/old-sbf/sbf.exe, a QuickBASIC 4.5 program whose source was lost.
' The statements and texts are the original ones, mistakes included. The names of the
' variables and procedures, and the comments, are new: the program does not contain them.
' See docs/original-programs.md. This file uses code page 437, like DOS.

DECLARE SUB CharacterGenerator ()
DECLARE SUB GeneratorForDummies ()
DECLARE SUB CombatComputer ()
DECLARE SUB ChooseDerangement ()
DECLARE SUB DiceRoller ()
DECLARE SUB RandomCharacter ()
DECLARE SUB RandomDerangement ()
DECLARE SUB VehicleGenerator ()

DIM SHARED derangement AS STRING * 22

RANDOMIZE TIMER
CLS
PRINT "  Welcome to Tom's Storyteller's Best Friend.  This is a program  that is meant"
PRINT "to aid Storytellers in running Vampire: the Masquerade Chronicles and Vampire:"
PRINT "the Dark Ages Chronicles.  It is distributed as freeware until I think it is"
PRINT "worth something.This program could aid in running campaigns for other"
PRINT "role-playing games espicially those from White Wolf(tm).  If you would like"
PRINT "anything added please e-mail me at locutus2001@hotmail.com."
PRINT "     Press any key to continue"
DO
LOOP WHILE INKEY$ = ""
DO
  COLOR 7
  PRINT "ษออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ What are you going to do?                                                    บ"
  PRINT "บ      1 = Character Generator                                                 บ"
  PRINT "บ      2 = Character Generator for Dummies                                     บ"
  PRINT "บ      3 = Combat Computer                                                     บ"
  PRINT "บ      4 = Dice Roller                                                         บ"
  PRINT "บ      5 = Random Character Generator                                          บ"
  PRINT "บ      6 =                                                                     บ"
  PRINT "บ      7 = Vehicle Generator                                                   บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ      0 = End                                                                 บ"
  PRINT "บ                                                                              บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออผ"
  INPUT choice
  CLS
  SELECT CASE choice
    CASE 1
      CharacterGenerator
    CASE 2
      GeneratorForDummies
    CASE 3
      CombatComputer
    CASE 4
      DiceRoller
    CASE 5
      RandomCharacter
    CASE 6
    CASE 7
      VehicleGenerator
  END SELECT
LOOP WHILE choice <> 0
END

SUB CharacterGenerator
  DIM disciplines(3) AS STRING * 14
  DIM disciplineChoice(3)
  DIM backgrounds$(5)
  DIM charName AS STRING * 31
  DIM player AS STRING * 29
  DIM chronicle AS STRING * 26
  DIM haven AS STRING * 30
  DIM concept AS STRING * 28
  DIM age AS STRING * 32
  DIM nature AS STRING * 14
  DIM demeanor AS STRING * 14
  DIM roadName AS STRING * 15

  INPUT "What is the character's name?"; charName
  IF charName = "                               " THEN
    charName = "_______________________________"
  END IF
  INPUT "Who is the player"; player
  IF player = "                             " THEN
    player = "_____________________________"
  END IF
  CLS
  INPUT "What chronicle is the character going to be used for"; chronicle
  IF chronicle = "                          " THEN
    chronicle = "__________________________"
  END IF
  CLS
  INPUT "What is the character's Haven"; haven
  IF haven = "                              " THEN
    haven = "______________________________"
  END IF
  CLS
  INPUT "What is the character's concept"; concept
  IF concept = "                            " THEN
    concept = "____________________________"
  END IF
  CLS
  INPUT "How old is the character"; age
  IF age = "                                " THEN
    age = "________________________________"
  END IF
  CLS
  DO
    PRINT "What is the sex of the character? 1 = Male   2 = Female 0 = Random"
    INPUT sexChoice
    IF sexChoice = 0 THEN
      sexChoice = INT(RND * 2) + 1
    END IF
  LOOP WHILE sexChoice <> 1 AND sexChoice <> 2
  IF sexChoice = 1 THEN
    sex$ = "Male  "
  ELSE
    sex$ = "Female"
  END IF
  CLS
  PRINT "What Clan is the character from?"
  PRINT " 1 = Anarch      2 = Assamite    3 = Baali       4 = Brujah      5 = Caitiff"
  PRINT " 6 = Cappadocian 7 = Gangrel     8 = Giovanni    9 = Inconnu    10 = Lasombra"
  PRINT "11 = Malkavian  12 = Nosferatu  13 = Ravanos    14 = Settite    15 = Tremere"
  PRINT "16 = Toreador   17 = Tzismice   18 = Ventrue     0 = Random"
  INPUT clanChoice
  IF clanChoice = 0 THEN
    clanChoice = INT(RND * 18) + 1
  END IF
  SELECT CASE clanChoice
    CASE 1
      clan$ = "Anarch     "
    CASE 2
      clan$ = "Assamite   "
    CASE 3
      clan$ = "Brujah     "
    CASE 4
      clan$ = "Baali      "
    CASE 5
      clan$ = "Caitiff    "
    CASE 6
      clan$ = "Cappadocian"
    CASE 7
      clan$ = "Gangrel    "
    CASE 8
      clan$ = "Giovanni   "
    CASE 9
      clan$ = "Inconnu    "
    CASE 10
      clan$ = "Lasombra   "
    CASE 11
      clan$ = "Malkavian  "
    CASE 12
      clan$ = "Nosferatu  "
    CASE 13
      clan$ = "Ravanos    "
    CASE 14
      clan$ = "Settite    "
    CASE 15
      clan$ = "Tremere    "
    CASE 16
      clan$ = "Toreador   "
    CASE 17
      clan$ = "Tzismice   "
    CASE 18
      clan$ = "Ventrue    "
  END SELECT
  CLS
  PRINT "1  = Architect     "; "16 Fanatic"
  PRINT "2  = Autocrat      "; "17 Gallant"
  PRINT "3  = Barbarian     "; "18 Innovator"
  PRINT "4  = Bon Vivant    "; "19 Jester"
  PRINT "5  = Bravo         "; "20 Judge"
  PRINT "6  = Caregiver     "; "21 Loner"
  PRINT "7  = Caretaker     "; "22 Martyr"
  PRINT "8  = Celebrant     "; "23 Monster"
  PRINT "9  = Child         "; "24 Penitent"
  PRINT "10 = Conformist    "; "25 Rebel"
  PRINT "11 = Conniver      "; "26 Rogue"
  PRINT "12 = Curmudgeon    "; "27 Survivor"
  PRINT "13 = Defender      "; "28 Traditionalist"
  PRINT "14 = Deviant       "; "29 Tyrant"
  PRINT "15 = Director      "; "30 Visionary"
  INPUT "What is your character's Nature"; natureChoice
  INPUT "What is your character's Demeanor"; demeanorChoice
  IF natureChoice = 0 THEN
    natureChoice = INT(RND * 30) + 1
  END IF
  IF demeanorChoice = 0 THEN
    demeanorChoice = INT(RND * 30) + 1
  END IF
  SELECT CASE natureChoice
    CASE 1
      nature = "Architect"
    CASE 2
      nature = "Autocrat"
    CASE 3
      nature = "Barbarian"
    CASE 4
      nature = "Bon vivant"
    CASE 5
      nature = "Bravo    "
    CASE 6
      nature = "Caregiver"
    CASE 7
      nature = "Caretaker"
    CASE 8
      nature = "Celebrant"
    CASE 9
      nature = "Child"
    CASE 10
      nature = "Conformist"
    CASE 11
      nature = "Conniver"
    CASE 12
      nature = "Curmudgeon"
    CASE 13
      nature = "Defender"
    CASE 14
      nature = "Deviant"
    CASE 15
      nature = "Director"
    CASE 16
      nature = "Fanatic"
    CASE 17
      nature = "Gallant"
    CASE 18
      nature = "Innovator"
    CASE 19
      nature = "Jester"
    CASE 20
      nature = "Judge"
    CASE 21
      nature = "Loner"
    CASE 22
      nature = "Martyr"
    CASE 23
      nature = "Monster"
    CASE 24
      nature = "Pennitent"
    CASE 25
      nature = "Rebel"
    CASE 26
      nature = "Rogue"
    CASE 27
      nature = "Survivor"
    CASE 28
      nature = "Traditionalist"
    CASE 29
      nature = "Tyrant"
    CASE 30
      nature = "Visionary"
  END SELECT
  SELECT CASE demeanorChoice
    CASE 1
      demeanor = "Architect"
    CASE 2
      demeanor = "Autocrat"
    CASE 3
      demeanor = "Barbarian"
    CASE 4
      demeanor = "Bon vivant"
    CASE 5
      demeanor = "Bravo    "
    CASE 6
      demeanor = "Caregiver"
    CASE 7
      demeanor = "Caretaker"
    CASE 8
      demeanor = "Celebrant"
    CASE 9
      demeanor = "Child"
    CASE 10
      demeanor = "Conformist"
    CASE 11
      demeanor = "Conniver"
    CASE 12
      demeanor = "Curmudgeon"
    CASE 13
      demeanor = "Defender"
    CASE 14
      demeanor = "Deviant"
    CASE 15
      demeanor = "Director"
    CASE 16
      demeanor = "Fanatic"
    CASE 17
      demeanor = "Gallant"
    CASE 18
      demeanor = "Innovator"
    CASE 19
      demeanor = "Jester"
    CASE 20
      demeanor = "Judge"
    CASE 21
      demeanor = "Loner"
    CASE 22
      demeanor = "Martyr"
    CASE 23
      demeanor = "Monster"
    CASE 24
      demeanor = "Pennitent"
    CASE 25
      demeanor = "Rebel"
    CASE 26
      demeanor = "Rogue"
    CASE 27
      demeanor = "Survivor"
    CASE 28
      demeanor = "Traditionalist"
    CASE 29
      demeanor = "Tyrant"
    CASE 30
      demeanor = "Visionary"
  END SELECT
  CLS
  FOR i = 1 TO 3
    CLS
    PRINT "1  Animalism    "; animalism, "13 Obeah        "; obeah
    PRINT "2  Auspex       "; auspex, "14 Obfuscate    "; obfuscate
    PRINT "3  Bardo        "; bardo, "15 Obtenebration"; obtenebration
    PRINT "4  Celerity     "; celerity, "16 Potence      "; potence
    PRINT "5  Chimestry    "; chimestry, "17 Presence     "; presence
    PRINT "6  Dementation  "; dementation, "18 Protean      "; protean
    PRINT "7  Dominate     "; dominate, "19 Quietus      "; quietus
    PRINT "8  Fortitude    "; fortitude, "20 Serpentis    "; serpentis
    PRINT "9  Melpominee   "; melpominee, "21 Spiritus     "; spiritus
    PRINT "10 Mortis       "; mortis, "22 Thanantosis  "; thanantosis
    PRINT "11 Mytherceria  "; mytherceria, "23 Thaumaturgy  "; thaumaturgy
    PRINT "12 Necromancy   "; necromancy, "24 Vicissitude  "; vicissitude
    INPUT "Which do you want to spend 1 of your 3 points on"; disciplineChoice(i)
    IF disciplineChoice(i) = 0 THEN
      disciplineChoice(i) = INT(RND * 24) + 1
    END IF
    SELECT CASE disciplineChoice(i)
      CASE 1
        animalism = animalism + 1
        disciplines(i) = "Animalism"
      CASE 2
        auspex = auspex + 1
        disciplines(i) = "Auspex"
      CASE 3
        bardo = bardo + 1
        disciplines(i) = "Bardo"
      CASE 4
        celerity = celerity + 1
        disciplines(i) = "Celerity"
      CASE 5
        chimestry = chimestry + 1
        disciplines(i) = "Chimestry"
      CASE 6
        dementation = dementation + 1
        disciplines(i) = "Dementation"
      CASE 7
        dominate = dominate + 1
        disciplines(i) = "Dominate"
      CASE 8
        fortitude = fortitude + 1
        disciplines(i) = "Fortitude"
      CASE 9
        melpominee = melpominee
        disciplines(i) = "Melpominee"
      CASE 10
        mortis = mortis + 1
        disciplines(i) = "Mortis"
      CASE 11
        mytherceria = mytherceria + 1
        disciplines(i) = "Mytherceria"
      CASE 12
        necromancy = necromancy + 1
        disciplines(i) = "Necromancy"
      CASE 13
        obeah = obeah + 1
        disciplines(i) = "Obeah"
      CASE 14
        obfuscate = obfuscate + 1
        disciplines(i) = "Obfuscate"
      CASE 15
        obtenebration = obtenebration + 1
        disciplines(i) = "Obtenebration"
      CASE 16
        potence = potence + 1
        disciplines(i) = "Potence"
      CASE 17
        presence = presence + 1
        disciplines(i) = "Presence"
      CASE 18
        protean = protean + 1
        disciplines(i) = "Protean"
      CASE 19
        quietus = quietus + 1
        disciplines(i) = "Quietus"
      CASE 20
        serpentis = serpentis + 1
        disciplines(i) = "Serpentis"
      CASE 21
        spiritus = spiritus + 1
        disciplines(i) = "Spiritus"
      CASE 22
        thanantosis = thanantosis + 1
        disciplines(i) = "Thanantosis"
      CASE 23
        thaumaturgy = thaumaturgy + 1
        disciplines(i) = "Thaumaturgy"
      CASE 24
        vicissitude = vicissitude + 1
        disciplines(i) = "Vicissitude"
    END SELECT
  NEXT i
  CLS
  PRINT "1 = Physical 2 = Social   3 = Mental 0 = Random"
  INPUT "Which is your primary Attribute"; primary
  INPUT "Which is your secondary attribute"; secondary
  INPUT "Which is your tertiary attribute"; tertiary
  strength = 1
  dexterity = 1
  stamina = 1
  appearance = 1
  charisma = 1
  manipulation = 1
  intelligence = 1
  perception = 1
  wits = 1
  primaryPoints = 7
  secondaryPoints = 5
  tertiaryPoints = 3
  IF primary = 0 THEN
    primary = INT(RND * 3) + 1
  END IF
  FOR i = 1 TO 2
    IF primary = secondary OR primary = tertiary THEN
      primary = primary + 1
      IF primary > 3 THEN
        primary = 1
      END IF
    END IF
  NEXT i
  IF secondary = 0 THEN
    secondary = INT(RND * (3 - unset)) + 1
  END IF
  FOR i = 1 TO 2
    IF secondary = primary OR secondary = tertiary THEN
      secondary = secondary + 1
      IF secondary > 3 THEN
        secondary = 1
      END IF
    END IF
  NEXT i
  IF tertiary = 0 THEN
    tertiary = INT(RND * (3 - unset)) + 1
  END IF
  FOR i = 1 TO 2
    IF tertiary = secondary OR tertiary = primary THEN
      tertiary = tertiary + 1
      IF tertiary > 3 THEN
        tertiary = 1
      END IF
    END IF
  NEXT i
  SELECT CASE primary
    CASE 1
      FOR i = 1 TO 7
        CLS
        PRINT "Your physical attributes are:"
        PRINT "Strength"; strength; "Dexterity"; dexterity; "Stamina"; stamina
        PRINT "Which would you like to add 1 of your"; primaryPoints; "points to?"
        PRINT "1 = Strength  2 = Dexterity 3 = Stamina   "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 7
        CLS
        PRINT "Your social attributes are:"
        PRINT "Appearance"; appearance; "Charisma"; charisma; "Manipulation"; manipulation
        PRINT "Which would you like to add 1 of your"; primaryPoints; "points to?"
        PRINT "1 = Apperance  2 = Charisma    3 = Manipulation"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 7
        CLS
        PRINT "Your mental attributes are:"
        PRINT "Intellingence"; intelligence; "Perception"; perception; "Wits"; wits
        PRINT "Which would you like to add 1 of your"; primaryPoints; "points to?"
        PRINT "1 = Intelligence 2 = Perception 3 = Wits         "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
  END SELECT
  SELECT CASE secondary
    CASE 1
      FOR i = 1 TO 5
        CLS
        PRINT "Your physical attributes are:"
        PRINT "Strength"; strength; "Dexterity"; dexterity; "Stamina"; stamina
        PRINT "Which would you like to add 1 of your"; secondaryPoints; "points to?"
        PRINT "1 = Strength  2 = Dexterity 3 = Stamina   "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 5
        CLS
        PRINT "Your social attributes are:"
        PRINT "Appearance"; appearance; "Charisma"; charisma; "Manipulation"; manipulation
        PRINT "Which would you like to add 1 of your"; secondaryPoints; "points to?"
        PRINT "1 = Apperance  2 = Charisma    3 = Manipulation"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 5
        CLS
        PRINT "Your mental attributes are:"
        PRINT "Intellingence"; intelligence; "Perception"; perception; "Wits"; wits
        PRINT "Which would you like to add 1 of your"; secondaryPoints; "points to?"
        PRINT "1 = Intelligence 2 = Perception 3 = Wits         "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
  END SELECT
  SELECT CASE tertiary
    CASE 1
      FOR i = 1 TO 3
        CLS
        PRINT "Your physical attributes are:"
        PRINT "Strength"; strength; "Dexterity"; dexterity; "Stamina"; stamina
        PRINT "Which would you like to add 1 of your"; tertiaryPoints; "points to?"
        PRINT "1 = Strength  2 = Dexterity 3 = Stamina   "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 3
        CLS
        PRINT "Your social attributes are:"
        PRINT "Appearance"; appearance; "Charisma"; charisma; "Manipulation"; manipulation
        PRINT "Which would you like to add 1 of your"; tertiaryPoints; "points to?"
        PRINT "1 = Apperance  2 = Charisma    3 = Manipulation"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 3
        CLS
        PRINT "Your mental attributes are:"
        PRINT "Intellingence"; intelligence; "Perception"; perception; "Wits"; wits
        PRINT "Which would you like to add 1 of your"; tertiaryPoints; "points to?"
        PRINT "1 = Intelligence 2 = Perception 3 = Wits         "
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 3) + 1
        END IF
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
  END SELECT
  CLS
  PRINT "1 = Talents    2 = Skills    3 = Knowledges 0 = Random"
  INPUT "Which is your primary Ability"; primaryAbility
  INPUT "Which is your secondary Ability"; secondaryAbility
  INPUT "Which is yout tertiary Ability"; tertiaryAbility
  primaryAbilityPoints = 13
  secondaryAbilityPoints = 9
  tertiaryAbilityPoints = 5
  IF primaryAbility = 0 THEN
    primaryAbility = INT(RND * 3) + 1
  END IF
  FOR i = 1 TO 2
    IF primaryAbility = secondaryAbility OR primaryAbility = tertiaryAbility THEN
      primaryAbility = primaryAbility + 1
      IF primaryAbility > 3 THEN
        primaryAbility = 1
      END IF
    END IF
  NEXT i
  IF secondaryAbility = 0 THEN
    secondaryAbility = INT(RND * (3 - unset)) + 1
  END IF
  FOR i = 1 TO 2
    IF secondaryAbility = primaryAbility OR secondaryAbility = tertiaryAbility THEN
      secondaryAbility = secondaryAbility + 1
      IF secondaryAbility > 3 THEN
        secondaryAbility = 1
      END IF
    END IF
  NEXT i
  IF tertiaryAbility = 0 THEN
    tertiaryAbility = INT(RND * (3 - unset)) + 1
  END IF
  FOR i = 1 TO 2
    IF tertiaryAbility = secondaryAbility OR tertiaryAbility = primaryAbility THEN
      tertiaryAbility = tertiaryAbility + 1
      IF tertiaryAbility > 3 THEN
        tertiaryAbility = 1
      END IF
    END IF
  NEXT i
  SELECT CASE primaryAbility
    CASE 1
      FOR i = 1 TO 13
        CLS
        PRINT "Your Talents are:"
        PRINT "1  Acting:"; acting
        PRINT "2  Alertness:"; alertness
        PRINT "3  Athletics:"; athletics
        PRINT "4  Brawl:"; brawl
        PRINT "5  Dodge:"; dodge
        PRINT "6  Empathy:"; empathy
        PRINT "7  Intimidation:"; intimidation
        PRINT "8  Leadership:"; leadership
        PRINT "9  Streetwise:"; streetwise
        PRINT "10 Subterfuge:"; subterfuge
        PRINT "Which would you like to add 1 of your"; primaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 13
        CLS
        PRINT "Your Skills are:"
        PRINT "1  Animal Ken:"; animalKen
        PRINT "2  Drive:"; drive
        PRINT "3  Etiquette:"; etiquette
        PRINT "4  Firearms:"; firearms
        PRINT "5  Melee:"; melee
        PRINT "6  Music:"; music
        PRINT "7  Repair:"; repair
        PRINT "8  Security:"; security
        PRINT "9  Stealth:"; stealth
        PRINT "10 Survival"; survival
        PRINT "Which would you like to add 1 of your"; primaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 13
        CLS
        PRINT "Your Knowledges are:"
        PRINT "1  Bureaucracy:"; bureaucracy
        PRINT "2  Computer:"; computer
        PRINT "3  Finance:"; finance
        PRINT "4  Investigation:"; investigation
        PRINT "5  Law:"; law
        PRINT "6  Linguistics:"; linguistics
        PRINT "7  Medicine:"; medicine
        PRINT "8  Occult:"; occult
        PRINT "9  Politics:"; politics
        PRINT "10 Science:"; science
        PRINT "Which would you like to add 1 of your"; primaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
  END SELECT
  SELECT CASE secondaryAbility
    CASE 1
      FOR i = 1 TO 9
        CLS
        PRINT "Your Talents are:"
        PRINT "1  Acting:"; acting
        PRINT "2  Alertness:"; alertness
        PRINT "3  Athletics:"; athletics
        PRINT "4  Brawl:"; brawl
        PRINT "5  Dodge:"; dodge
        PRINT "6  Empathy:"; empathy
        PRINT "7  Intimidation:"; intimidation
        PRINT "8  Leadership:"; leadership
        PRINT "9  Streetwise:"; streetwise
        PRINT "10 Subterfuge:"; subterfuge
        PRINT "Which would you like to add 1 of your"; secondaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 9
        CLS
        PRINT "Your Skills are:"
        PRINT "1  Animal Ken:"; animalKen
        PRINT "2  Drive:"; drive
        PRINT "3  Etiquette:"; etiquette
        PRINT "4  Firearms:"; firearms
        PRINT "5  Melee:"; melee
        PRINT "6  Music:"; music
        PRINT "7  Repair:"; repair
        PRINT "8  Security:"; security
        PRINT "9  Stealth:"; stealth
        PRINT "10 Survival"; survival
        PRINT "Which would you like to add 1 of your"; secondaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 9
        CLS
        PRINT "Your Knowledges are:"
        PRINT "1  Bureaucracy:"; bureaucracy
        PRINT "2  Computer:"; computer
        PRINT "3  Finance:"; finance
        PRINT "4  Investigation:"; investigation
        PRINT "5  Law:"; law
        PRINT "6  Linguistics:"; linguistics
        PRINT "7  Medicine:"; medicine
        PRINT "8  Occult:"; occult
        PRINT "9  Politics:"; politics
        PRINT "10 Science:"; science
        PRINT "Which would you like to add 1 of your"; secondaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
  END SELECT
  SELECT CASE tertiaryAbility
    CASE 1
      FOR i = 1 TO 5
        CLS
        PRINT "Your Talents are:"
        PRINT "1  Acting:"; acting
        PRINT "2  Alertness:"; alertness
        PRINT "3  Athletics:"; athletics
        PRINT "4  Brawl:"; brawl
        PRINT "5  Dodge:"; dodge
        PRINT "6  Empathy:"; empathy
        PRINT "7  Intimidation:"; intimidation
        PRINT "8  Leadership:"; leadership
        PRINT "9  Streetwise:"; streetwise
        PRINT "10 Subterfuge:"; subterfuge
        PRINT "Which would you like to add 1 of your"; tertiaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 5
        CLS
        PRINT "Your Skills are:"
        PRINT "1  Animal Ken:"; animalKen
        PRINT "2  Drive:"; drive
        PRINT "3  Etiquette:"; etiquette
        PRINT "4  Firearms:"; firearms
        PRINT "5  Melee:"; melee
        PRINT "6  Music:"; music
        PRINT "7  Repair:"; repair
        PRINT "8  Security:"; security
        PRINT "9  Stealth:"; stealth
        PRINT "10 Survival"; survival
        PRINT "Which would you like to add 1 of your"; tertiaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 5
        CLS
        PRINT "Your Knowledges are:"
        PRINT "1  Bureaucracy:"; bureaucracy
        PRINT "2  Computer:"; computer
        PRINT "3  Finance:"; finance
        PRINT "4  Investigation:"; investigation
        PRINT "5  Law:"; law
        PRINT "6  Linguistics:"; linguistics
        PRINT "7  Medicine:"; medicine
        PRINT "8  Occult:"; occult
        PRINT "9  Politics:"; politics
        PRINT "10 Science:"; science
        PRINT "Which would you like to add 1 of your"; tertiaryAbilityPoints; "points to?"
        INPUT choice
        IF choice = 0 THEN
          choice = INT(RND * 10) + 1
        END IF
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
  END SELECT
  backgroundPoints = 5
  FOR i = 1 TO 5
    CLS
    PRINT "1  Allies    "; allies
    PRINT "2  Contacts  "; contacts
    PRINT "3  Fame      "; fame
    PRINT "4  generation"; generation
    PRINT "5  Herd      "; herd
    PRINT "6  Influence "; influence
    PRINT "7  Mentor    "; mentor
    PRINT "8  Resources "; resources
    PRINT "9  Retainers "; retainers
    PRINT "10 Status    "; status
    PRINT "Which Background would you like to spend 1 of your remaining"; backgroundPoints; "on?"
    INPUT backgroundChoice
    backgroundPoints = backgroundPoints - 1
    IF backgroundChoice = 0 THEN
      backgroundChoice = INT(RND * 10) + 1
    END IF
    SELECT CASE backgroundChoice
      CASE 1
        allies = allies + 1
        backgrounds$(i) = "Allies    "
      CASE 2
        contacts = contacts + 1
        backgrounds$(i) = "Contacts  "
      CASE 3
        fame = fame + 1
        backgrounds$(i) = "Fame      "
      CASE 4
        generation = generation + 1
        backgrounds$(i) = "Generation"
      CASE 5
        herd = herd + 1
        backgrounds$(i) = "Herd      "
      CASE 6
        influence = influence + 1
        backgrounds$(i) = "Influence "
      CASE 7
        mentor = mentor + 1
        backgrounds$(i) = "Mentor    "
      CASE 8
        resources = resources + 1
        backgrounds$(i) = "Resources "
      CASE 9
        retainers = retainers + 1
        backgrounds$(i) = "Retainers "
      CASE 10
        status = status + 1
        backgrounds$(i) = "Status    "
    END SELECT
  NEXT i
  CLS
  PRINT "1 Road of the Beast-Feed the beast so it will not break loose."
  PRINT "2 Road of Blood-Blood grants the power for revenge."
  PRINT "3 Road of Chivalry-Treat your equals with honor and your betters with respect."
  PRINT "4 Road of the Devil-We are created evil and must play our part."
  PRINT "5 Road of Heaven-God made us vampires to exact his wrath."
  PRINT "6 Road of Humanity-The struggle to maintain one's humanity."
  PRINT "7 Road of Paradox-Existence is a lie change reality for the better."
  PRINT "8 Road of Typhon-Sin and corruption are the keys to understanding."
  PRINT "Which road does the character follow?"
  INPUT roadChoice
  IF roadChoice = 0 THEN
    roadChoice = INT(RND * 8) + 1
  END IF
  conscience = 0
  conviction = 0
  instinct = 0
  selfControl = 0
  courage = 1
  SELECT CASE roadChoice
    CASE 1
      roadName = "Beast:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conviction  "; conviction
        PRINT "Instinct    "; instinct
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 2
      roadName = "Blood:"
      conviction = 1
      selfControl = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conviction  "; conviction
        PRINT "Self-Control"; selfControl
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 3
      roadName = "Chivalry:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conscience  "; conscience
        PRINT "Self-Control"; selfControl
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 4
      roadName = "Devil:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conviction  "; conviction
        PRINT "Instinct    "; instinct
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 5
      roadName = "Heaven:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conscience  "; conscience
        PRINT "Self-Control"; selfControl
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 6
      roadName = "Humanity:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conscience  "; conscience
        PRINT "Self-Control"; selfControl
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 7
      roadName = "Paradox:"
      conviction = 1
      selfControl = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conviction  "; conviction
        PRINT "Self-Control"; selfControl
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 8
      roadName = "Typhon:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        CLS
        PRINT "Conviction  "; conviction
        PRINT "Instinct    "; instinct
        PRINT "Courage     "; courage
        PRINT "Which virtue do you wish to add one of your"; 8 - i; "points to?"
        INPUT virtueChoice
        IF virtueChoice = 0 THEN
          virtueChoice = INT(RND * 3) + 1
        END IF
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
  END SELECT
  roadRating = conviction + conscience + instinct + selfControl
  willpower = courage
  roadName = RTRIM$(roadName) + " " + STR$(roadRating)
  derangement = "_______________________"
  IF clanChoice = 11 THEN
    ChooseDerangement
  END IF
  PRINT "ษออออออออออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ Name: "; charName; "บ Sex: "; sex$; "     Generation:"; 13 - generation;
  IF 13 - generation < 10 THEN
    PRINT " ";
  END IF
  PRINT "       บ"
  PRINT "บ Clan: "; clan$; "                    บ Age: "; age; " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออน Player: "; player; " บ"
  PRINT "บ              Attributes              บ Chronicle: "; chronicle; " บ"
  PRINT "บ   Physical     Social      Mental    บ Haven: "; haven; " บ"
  PRINT "บ Str."; strength; "      App."; appearance; "      Int."; intelligence; "    บ Concept: "; concept; " บ"
  PRINT "บ Dex."; dexterity; "      Cha."; charisma; "      Per."; perception; "    ฬอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Sta."; stamina; "      Man."; manipulation; "      Wit."; wits; "    บ Derangements:                         บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออน "; derangement; "_______________ บ"
  PRINT "บ Disciplines:                         บ _____________________________________ บ"
  PRINT "บ "; disciplines(1); "                       บ _____________________________________ บ"
  PRINT "บ "; disciplines(2); "                       บ _____________________________________ บ"
  PRINT "บ "; disciplines(3); "                       บ _____________________________________ บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออฮอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ "; roadName; "                      บ Nature: "; nature; "                บ"
  PRINT "บ Willpower:"; willpower; "                        บ Demeanor: "; demeanor; "              บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  PRINT "ษออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ                                  Abilities                                   บ"
  PRINT "บ          Talents                  Skills                  Knowledges         บ"
  PRINT "บ Acting:      "; acting; "           Animal Ken:"; animalKen; "             Bureaucracy:  "; bureaucracy; "      บ"
  PRINT "บ Alertness:   "; alertness; "           Drive:     "; drive; "             Computer:     "; computer; "      บ"
  PRINT "บ Athletics:   "; athletics; "           Etiquette: "; etiquette; "             Finance:      "; finance; "      บ"
  PRINT "บ Brawl:       "; brawl; "           Firearms:  "; firearms; "             Investigation:"; investigation; "      บ"
  PRINT "บ Dodge:       "; dodge; "           Melee:     "; melee; "             Law:          "; law; "      บ"
  PRINT "บ Empathy:     "; empathy; "           Music:     "; music; "             Linguistics:  "; linguistics; "      บ"
  PRINT "บ Intimidation:"; intimidation; "           Repair:    "; repair; "             Medecine:     "; medicine; "      บ"
  PRINT "บ Leadership:  "; leadership; "           Security:  "; security; "             Occult:       "; occult; "      บ"
  PRINT "บ Streetwise:  "; streetwise; "           Stealth:   "; stealth; "             Politics:     "; politics; "      บ"
  PRINT "บ Subterfuge:  "; subterfuge; "           Survival:  "; survival; "             Science:      "; science; "      บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Backgrounds:                         บ Virtues:                              บ"
  PRINT "บ "; backgrounds$(1); "                           บ Conscience:  "; conscience; "                      บ"
  PRINT "บ "; backgrounds$(2); "                           บ Conviction:  "; conviction; "                      บ"
  PRINT "บ "; backgrounds$(3); "                           บ Instinct:    "; instinct; "                      บ"
  PRINT "บ "; backgrounds$(4); "                           บ Self-Control:"; selfControl; "                      บ"
  PRINT "บ "; backgrounds$(5); "                           บ Courage:     "; courage; "                      บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  INPUT "Do you want to save the character to a file? (Y/N)"; answer$
  IF UCASE$(answer$) = "Y" THEN
    INPUT "Where do you want the file to be saved? (default is C:\WINDOWS\DESKTOP)"; directory$
    INPUT "What do you want the file to be called? (default is CHAR1)"; fileName$
    IF directory$ = "" THEN
      directory$ = "C:\windows\desktop\"
    END IF
    IF fileName$ = "" THEN
      fileName$ = "char1"
    END IF
    extension$ = ".txt"
    path$ = directory$ + fileName$ + extension$
    OPEN path$ FOR OUTPUT AS #1
    PRINT #1, "/------------------------------------------------------------------------------\"
    PRINT #1, "| Name: "; charName; "| Sex: "; sex$; "     Generation:"; 13 - generation;
    IF 13 - generation < 10 THEN
      PRINT #1, " ";
      PRINT #1, "       |"
    END IF
    PRINT #1, "| Clan: "; clan$; "                    | Age: "; age; " |"
    PRINT #1, "|--------------------------------------| Player: "; player; " |"
    PRINT #1, "|              Attributes              | Chronicle: "; chronicle; " |"
    PRINT #1, "|   Physical     Social      Mental    | Haven: "; haven; " |"
    PRINT #1, "| Str."; strength; "      App."; appearance; "      Int."; intelligence; "    | Concept: "; concept; " |"
    PRINT #1, "| Dex."; dexterity; "      Cha."; charisma; "      Per."; perception; "    |---------------------------------------|"
    PRINT #1, "| Sta."; stamina; "      Man."; manipulation; "      Wit."; wits; "    | Derangements:                         |"
    PRINT #1, "|--------------------------------------| "; derangement; "_______________ |"
    PRINT #1, "| Disciplines:                         | _____________________________________ |"
    PRINT #1, "| "; disciplines(1); "                       | _____________________________________ |"
    PRINT #1, "| "; disciplines(2); "                       | _____________________________________ |"
    PRINT #1, "| "; disciplines(3); "                       | _____________________________________ |"
    PRINT #1, "|------------------------------------------------------------------------------|"
    PRINT #1, "| "; roadName; "                      | Nature: "; nature; "                |"
    PRINT #1, "| Willpower:"; willpower; "                        | Demeanor: "; demeanor; "              |"
    PRINT #1, "|------------------------------------------------------------------------------|"
    CLOSE #1
    OPEN path$ FOR APPEND AS #2
    PRINT #2, "|                                  Abilities                                   |"
    PRINT #2, "|          Talents                  Skills                  Knowledges         |"
    PRINT #2, "| Acting:      "; acting; "           Animal Ken:"; animalKen; "             Bureaucracy:  "; bureaucracy; "      |"
    PRINT #2, "| Alertness:   "; alertness; "           Drive:     "; drive; "             Computer:     "; computer; "      |"
    PRINT #2, "| Athletics:   "; athletics; "           Etiquette: "; etiquette; "             Finance:      "; finance; "      |"
    PRINT #2, "| Brawl:       "; brawl; "           Firearms:  "; firearms; "             Investigation:"; investigation; "      |"
    PRINT #2, "| Dodge:       "; dodge; "           Melee:     "; melee; "             Law:          "; law; "      |"
    PRINT #2, "| Empathy:     "; empathy; "           Music:     "; music; "             Linguistics:  "; linguistics; "      |"
    PRINT #2, "| Intimidation:"; intimidation; "           Repair:    "; repair; "             Medecine:     "; medicine; "      |"
    PRINT #2, "| Leadership:  "; leadership; "           Security:  "; security; "             Occult:       "; occult; "      |"
    PRINT #2, "| Streetwise:  "; streetwise; "           Stealth:   "; stealth; "             Politics:     "; politics; "      |"
    PRINT #2, "| Subterfuge:  "; subterfuge; "           Survival:  "; survival; "             Science:      "; science; "      |"
    PRINT #2, "|------------------------------------------------------------------------------|"
    PRINT #2, "| Backgrounds:                         | Virtues:                              |"
    PRINT #2, "| "; backgrounds$(1); "                           | Conscience:  "; conscience; "                      |"
    PRINT #2, "| "; backgrounds$(2); "                           | Conviction:  "; conviction; "                      |"
    PRINT #2, "| "; backgrounds$(3); "                           | Instinct:    "; instinct; "                      |"
    PRINT #2, "| "; backgrounds$(4); "                           | Self-Control:"; selfControl; "                      |"
    PRINT #2, "| "; backgrounds$(5); "                           | Courage:     "; courage; "                      |"
    PRINT #2, "|--------------------------------------/                                       |"
    PRINT #2, "|                                                                              |"
    PRINT #2, "\------------------------------------------------------------------------------/"
    CLOSE #2
  END IF
END SUB

SUB GeneratorForDummies
  SHELL "cgfd10.exe"
END SUB

SUB CombatComputer
  PRINT "What is the first character's name"
  INPUT firstName$
  PRINT "How many dice does "; firstName$; " get to roll"
  INPUT firstDice
  PRINT "What is "; firstName$; "'s difficulty"
  INPUT firstDifficulty
  PRINT "Is "; firstName$; " relavently specialized"
  INPUT firstSpecialized$
  PRINT "What is the second character's name?"
  INPUT secondName$
  PRINT "How many dice does "; secondName$; " get to roll?"; ""
  INPUT secondDice
  PRINT "What is "; secondName$; "'s dificulty"
  INPUT secondDifficulty
  PRINT "Is "; secondName$; " relavently specialized"
  INPUT secondSpecialized$
  firstSpecialized$ = UCASE$(firstSpecialized$)
  secondSpecialized$ = UCASE$(secondSpecialized$)
  IF UCASE$(firstSpecialized$) = "YES" THEN
    firstSpecialized$ = "Y"
  END IF
  IF UCASE$(secondSpecialized$) = "YES" THEN
    secondSpecialized$ = "Y"
  END IF
  FOR i = 1 TO firstDice
    roll = INT(RND * 10) + 1
    IF roll > firstDifficulty THEN
      firstSuccesses = firstSuccesses + 1
    END IF
    IF roll = 1 THEN
      firstBotches = firstBotches + 1
    END IF
    IF roll = 10 AND firstSpecialized$ = "Y" THEN
      i = i - 1
    END IF
  NEXT i
  FOR i = 1 TO secondDice
    roll = INT(RND * 10) + 1
    IF roll > secondDifficulty THEN
      secondSuccesses = secondSuccesses + 1
    END IF
    IF roll = 1 THEN
      secondBotches = secondBotches + 1
    END IF
    IF roll = 10 AND secondSpecialized$ = "Y" THEN
      i = i - 1
    END IF
  NEXT i
  firstNet = firstSuccesses - firstBotches
  secondNet = secondSuccesses - secondBotches
  CLS
  PRINT firstName$; ":"
  PRINT "Successes:", firstSuccesses
  PRINT "Botches:", firstBotches
  PRINT "Net Successes:", firstNet
  PRINT
  PRINT
  PRINT secondName$; ":"
  PRINT "Successes:", secondSuccesses
  PRINT "Botches:", secondBotches
  PRINT "Net Successes:", secondNet
  PRINT
  blankLines = 11
  IF firstNet > secondNet THEN
    PRINT firstName$; " won by"; firstSuccesses; "successes."
    blankLines = blankLines - 1
  END IF
  IF secondNet > firstNet THEN
    PRINT secondName$; " won by"; secondSuccesses; "successes."
    blankLines = blankLines - 1
  END IF
  IF firstNet < 1 THEN
    PRINT firstName$; " botched."
    blankLines = blankLines - 1
  END IF
  IF secondNet < 1 THEN
    PRINT secondName$; " botched."
    blankLines = blankLines - 1
  END IF
  IF firstNet - 3 > secondNet THEN
    PRINT firstName$; " cleaned the floor with "; secondName$
    blankLines = blankLines - 1
  END IF
  IF secondNet - 3 > firstNet THEN
    PRINT secondName$; " cleaned the floor with "; secondName$
    blankLines = blankLines - 1
  END IF
  IF secondNet + 5 < firstNet THEN
    PRINT secondName$; " lost big time.  That's gotta hurt."
    blankLines = blankLines - 1
  END IF
  IF firstNet + 5 < secondNet THEN
    PRINT firstName$; " lost big time.  That's gotta hurt."
    blankLines = blankLines - 1
  END IF
  FOR i = 1 TO blankLines
    PRINT
  NEXT i
  PRINT "<<<<<<<<<<<<<<<<<<<<<<<<<<PRESS ANY KEY TO CONTINUE>>>>>>>>>>>>>>>>>>>>>>>>>>>"
  DO
  LOOP WHILE INKEY$ = ""
END SUB

SUB ChooseDerangement
  COLOR 4
  PRINT "1  Amnesia: You forget a segment of your past.  Additionally in some cases a  "
  PRINT "character can forget abilities and be unable to use them for the duration."
  COLOR 5
  PRINT "2  Delusions of Grandeur: You imagine you are better than you are."
  COLOR 6
  PRINT "3  Fantasy: You enter a self-created world where you are the forgotten hero."
  COLOR 7
  PRINT "4  Manic-Depression: You sink into deep and fitful depressions, showing no"
  PRINT "interest  in anything which used to captivate your interests.  You will go"
  PRINT "alongwith others rather than use the energy to resist.  Occasional fits of"
  PRINT "great     energy grab hold of you, and you will work for hours or even days on"
  PRINT "your       projects.  During this time you will resist even the need for sleep"
  PRINT "as you burn up blood and Willpower on your schemes."
  COLOR 9
  PRINT "5  Multiple Personalities: You possess a number of new personalities. You have"
  PRINT "more than one Nature, and will switch between them.  Thus you regain Willpower"
  PRINT "points in defferent ways at defferent times."
  COLOR 10
  PRINT "6  Obsession: You become obsessed with some interest or fetish."
  COLOR 11
  PRINT "7  Overcompensation: You make up for your moral weaknesses by playing up your "
  PRINT "strengths to an extreme.  You don't think you can frenzy and won't stop it."
  COLOR 12
  PRINT "8  Paranoia: You are convinced that you are being hunted.  You hold even your"
  PRINT "closest friends under suspicion."
  COLOR 13
  PRINT "9  Perfection: All your energy is directed toward preventing anything from "
  PRINT "going wrong.  When it does you must make a self-control roll or frenzy."
  COLOR 14
  PRINT "10 Regression: You become childlike retreating to an earlier time when less"
  PRINT "was expected of you.  Willpower is regained inthe way a Child's is."
  COLOR 7
  PRINT "Which derangement do you want?"
  INPUT choice
  IF choice = 0 THEN
    choice = INT(RND * 10) + 1
  END IF
  SELECT CASE choice
    CASE 1
      derangement = "Amnesia,_______________"
    CASE 2
      derangement = "Delusions of Grandeur,_"
    CASE 3
      derangement = "Fantasy,_______________"
    CASE 4
      derangement = "Manic Depression,______"
    CASE 5
      derangement = "Multiple Personalities,"
    CASE 6
      derangement = "Obsession,_____________"
    CASE 7
      derangement = "Overcompensation,______"
    CASE 8
      derangement = "Paranoia,______________"
    CASE 9
      derangement = "Perfection,____________"
    CASE 10
      derangement = "Regression,____________"
  END SELECT
END SUB

SUB DiceRoller
  PRINT "How many dice does the charatcer wish to roll?"
  INPUT dice
  INPUT "What is the dificulty"; difficulty
  PRINT "Does the character have realtive specialization?  (Y/N)"
  INPUT specialized$
  specialized$ = UCASE$(specialized$)
  IF specialized$ = "YES" THEN
    specialized$ = "Y"
  END IF
  FOR i = 1 TO dice
    roll = INT(RND * 10)
    IF roll >= difficulty THEN
      successes = successes + 1
    END IF
    IF roll = 1 THEN
      botches = botches + 1
    END IF
    IF roll = 10 AND specialized$ = "Y" THEN
      i = i - 1
    END IF
    net = successes - botches
  NEXT i
  PRINT "Successes:", successes
  PRINT "Botches:", botches
  PRINT "Net Successes:", net
  PRINT
  PRINT "<<<<<<<<<<<<<<<<<<<<PRESS ANY KEY TO CONTINUE>>>>>>>>>>>>>>>>>>>>"
  DO
  LOOP WHILE INKEY$ = ""
END SUB

SUB RandomCharacter
  DIM disciplines(3) AS STRING * 14
  DIM disciplineChoice(3)
  DIM backgrounds$(5)
  DIM charName AS STRING * 31
  DIM player AS STRING * 29
  DIM chronicle AS STRING * 26
  DIM haven AS STRING * 30
  DIM concept AS STRING * 28
  DIM age AS STRING * 32
  DIM nature AS STRING * 14
  DIM demeanor AS STRING * 14
  DIM roadName AS STRING * 15

  INPUT "What is the character's name?"; charName
  IF charName = "                               " THEN
    charName = "_______________________________"
  END IF
  DO
    PRINT "What is the sex of the character? 1 = Male   2 = Female 0 = Random"
    INPUT sexChoice
    IF sexChoice = 0 THEN
      sexChoice = INT(RND * 2) + 1
    END IF
  LOOP WHILE sexChoice <> 1 AND sexChoice <> 2
  IF sexChoice = 1 THEN
    sex$ = "Male  "
  ELSE
    sex$ = "Female"
  END IF
  player = "_____________________________"
  chronicle = "__________________________"
  haven = "______________________________"
  concept = "____________________________"
  age = "________________________________"
  clanChoice = INT(RND * 15) + 1
  SELECT CASE clanChoice
    CASE 1
      clan$ = "Anarch     "
    CASE 2
      clan$ = "Assamite   "
    CASE 3
      clan$ = "Brujah     "
    CASE 4
      clan$ = "Baali      "
    CASE 5
      clan$ = "Caitiff    "
    CASE 6
      clan$ = "Cappadocian"
    CASE 7
      clan$ = "Gangrel    "
    CASE 8
      clan$ = "Giovanni   "
    CASE 9
      clan$ = "Inconnu    "
    CASE 10
      clan$ = "Lasombra   "
    CASE 11
      clan$ = "Malkavian  "
    CASE 12
      clan$ = "Nosferatu  "
    CASE 13
      clan$ = "Ravanos    "
    CASE 14
      clan$ = "Settite    "
    CASE 15
      clan$ = "Tremere    "
    CASE 16
      clan$ = "Toreador   "
    CASE 17
      clan$ = "Tzismice   "
    CASE 18
      clan$ = "Ventrue    "
  END SELECT
  CLS
  natureChoice = INT(RND * 30) + 1
  demeanorChoice = INT(RND * 30) + 1
  SELECT CASE natureChoice
    CASE 1
      nature = "Architect"
    CASE 2
      nature = "Autocrat"
    CASE 3
      nature = "Barbarian"
    CASE 4
      nature = "Bon vivant"
    CASE 5
      nature = "Bravo    "
    CASE 6
      nature = "Caregiver"
    CASE 7
      nature = "Caretaker"
    CASE 8
      nature = "Celebrant"
    CASE 9
      nature = "Child"
    CASE 10
      nature = "Conformist"
    CASE 11
      nature = "Conniver"
    CASE 12
      nature = "Curmudgeon"
    CASE 13
      nature = "Defender"
    CASE 14
      nature = "Deviant"
    CASE 15
      nature = "Director"
    CASE 16
      nature = "Fanatic"
    CASE 17
      nature = "Gallant"
    CASE 18
      nature = "Innovator"
    CASE 19
      nature = "Jester"
    CASE 20
      nature = "Judge"
    CASE 21
      nature = "Loner"
    CASE 22
      nature = "Martyr"
    CASE 23
      nature = "Monster"
    CASE 24
      nature = "Pennitent"
    CASE 25
      nature = "Survivor"
    CASE 26
      nature = "Traditionalist"
    CASE 27
      nature = "Survivor"
    CASE 28
      nature = "Traditionalist"
    CASE 29
      nature = "Survivor"
    CASE 30
      nature = "Traditionalist"
  END SELECT
  SELECT CASE demeanorChoice
    CASE 1
      demeanor = "Architect"
    CASE 2
      demeanor = "Autocrat"
    CASE 3
      demeanor = "Barbarian"
    CASE 4
      demeanor = "Bon vivant"
    CASE 5
      demeanor = "Bravo    "
    CASE 6
      demeanor = "Caregiver"
    CASE 7
      demeanor = "Caretaker"
    CASE 8
      demeanor = "Celebrant"
    CASE 9
      demeanor = "Child"
    CASE 10
      demeanor = "Conformist"
    CASE 11
      demeanor = "Conniver"
    CASE 12
      demeanor = "Curmudgeon"
    CASE 13
      demeanor = "Defender"
    CASE 14
      demeanor = "Deviant"
    CASE 15
      demeanor = "Director"
    CASE 16
      demeanor = "Fanatic"
    CASE 17
      demeanor = "Gallant"
    CASE 18
      demeanor = "Innovator"
    CASE 19
      demeanor = "Jester"
    CASE 20
      demeanor = "Judge"
    CASE 21
      demeanor = "Loner"
    CASE 22
      demeanor = "Martyr"
    CASE 23
      demeanor = "Monster"
    CASE 24
      demeanor = "Pennitent"
    CASE 25
      demeanor = "Survivor"
    CASE 26
      demeanor = "Traditionalist"
    CASE 27
      demeanor = "Survivor"
    CASE 28
      demeanor = "Traditionalist"
    CASE 29
      demeanor = "Survivor"
    CASE 30
      demeanor = "Traditionalist"
  END SELECT
  FOR i = 1 TO 3
    disciplineChoice(i) = INT(RND * 23) + 1
    SELECT CASE disciplineChoice(i)
      CASE 1
        animalism = animalism + 1
        disciplines(i) = "Animalism"
      CASE 2
        auspex = auspex + 1
        disciplines(i) = "Auspex"
      CASE 3
        bardo = bardo + 1
        disciplines(i) = "Bardo"
      CASE 4
        celerity = celerity + 1
        disciplines(i) = "Celerity"
      CASE 5
        chimestry = chimestry + 1
        disciplines(i) = "Chimestry"
      CASE 6
        dementation = dementation + 1
        disciplines(i) = "Dementation"
      CASE 7
        dominate = dominate + 1
        disciplines(i) = "Dominate"
      CASE 8
        fortitude = fortitude + 1
        disciplines(i) = "Fortitude"
      CASE 9
        melpominee = melpominee
        disciplines(i) = "Melpominee"
      CASE 10
        mortis = mortis + 1
        disciplines(i) = "Mortis"
      CASE 11
        mytherceria = mytherceria + 1
        disciplines(i) = "Mytherceria"
      CASE 12
        necromancy = necromancy + 1
        disciplines(i) = "Necromancy"
      CASE 13
        obeah = obeah + 1
        disciplines(i) = "Obeah"
      CASE 14
        obfuscate = obfuscate + 1
        disciplines(i) = "Obfuscate"
      CASE 15
        obtenebration = obtenebration + 1
        disciplines(i) = "Obtenebration"
      CASE 16
        potence = potence + 1
        disciplines(i) = "Potence"
      CASE 17
        presence = presence + 1
        disciplines(i) = "Presence"
      CASE 18
        protean = protean + 1
        disciplines(i) = "Protean"
      CASE 19
        quietus = quietus + 1
        disciplines(i) = "Quietus"
      CASE 20
        serpentis = serpentis + 1
        disciplines(i) = "Serpentis"
      CASE 21
        spiritus = spiritus + 1
        disciplines(i) = "Spiritus"
      CASE 22
        thanantosis = thanantosis + 1
        disciplines(i) = "Thanantosis"
      CASE 23
        thaumaturgy = thaumaturgy + 1
        disciplines(i) = "Thaumaturgy"
      CASE 24
        vicissitude = vicissitude + 1
        disciplines(i) = "Vicissitude"
    END SELECT
  NEXT i
  strength = 1
  dexterity = 1
  stamina = 1
  appearance = 1
  charisma = 1
  manipulation = 1
  intelligence = 1
  perception = 1
  wits = 1
  primaryPoints = 7
  secondaryPoints = 5
  tertiaryPoints = 3
  primary = INT(RND * 3) + 1
  FOR i = 1 TO 2
    IF primary = secondary OR primary = tertiary THEN
      primary = primary + 1
      IF primary > 3 THEN
        primary = 1
      END IF
    END IF
  NEXT i
  secondary = INT(RND * (3 - unset)) + 1
  FOR i = 1 TO 2
    IF secondary = primary OR secondary = tertiary THEN
      secondary = secondary + 1
      IF secondary > 3 THEN
        secondary = 1
      END IF
    END IF
  NEXT i
  tertiary = INT(RND * (3 - unset)) + 1
  FOR i = 1 TO 2
    IF tertiary = secondary OR tertiary = primary THEN
      tertiary = tertiary + 1
      IF tertiary > 3 THEN
        tertiary = 1
      END IF
    END IF
  NEXT i
  SELECT CASE primary
    CASE 1
      FOR i = 1 TO 7
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 7
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 7
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        primaryPoints = primaryPoints - 1
      NEXT i
  END SELECT
  SELECT CASE secondary
    CASE 1
      FOR i = 1 TO 5
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 5
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 5
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        secondaryPoints = secondaryPoints - 1
      NEXT i
  END SELECT
  SELECT CASE tertiary
    CASE 1
      FOR i = 1 TO 3
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          strength = strength + 1
        END IF
        IF choice = 2 THEN
          dexterity = dexterity + 1
        END IF
        IF choice = 3 THEN
          stamina = stamina + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 3
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          appearance = appearance + 1
        END IF
        IF choice = 2 THEN
          charisma = charisma + 1
        END IF
        IF choice = 3 THEN
          manipulation = manipulation + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 3
        choice = INT(RND * 3) + 1
        IF choice = 1 THEN
          intelligence = intelligence + 1
        END IF
        IF choice = 2 THEN
          perception = perception + 1
        END IF
        IF choice = 3 THEN
          wits = wits + 1
        END IF
        tertiaryPoints = tertiaryPoints - 1
      NEXT i
  END SELECT
  primaryAbilityPoints = 13
  secondaryAbilityPoints = 9
  tertiaryAbilityPoints = 5
  primaryAbility = INT(RND * 3) + 1
  FOR i = 1 TO 2
    IF primaryAbility = secondaryAbility OR primaryAbility = tertiaryAbility THEN
      primaryAbility = primaryAbility + 1
      IF primaryAbility > 3 THEN
        primaryAbility = 1
      END IF
    END IF
  NEXT i
  secondaryAbility = INT(RND * (3 - unset)) + 1
  FOR i = 1 TO 2
    IF secondaryAbility = primaryAbility OR secondaryAbility = tertiaryAbility THEN
      secondaryAbility = secondaryAbility + 1
      IF secondaryAbility > 3 THEN
        secondaryAbility = 1
      END IF
    END IF
  NEXT i
  tertiaryAbility = INT(RND * (3 - unset)) + 1
  FOR i = 1 TO 2
    IF tertiaryAbility = secondaryAbility OR tertiaryAbility = primaryAbility THEN
      tertiaryAbility = tertiaryAbility + 1
      IF tertiaryAbility > 3 THEN
        tertiaryAbility = 1
      END IF
    END IF
  NEXT i
  SELECT CASE primaryAbility
    CASE 1
      FOR i = 1 TO 13
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 13
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 13
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        primaryAbilityPoints = primaryAbilityPoints - 1
      NEXT i
  END SELECT
  SELECT CASE secondaryAbility
    CASE 1
      FOR i = 1 TO 9
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 9
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 9
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        secondaryAbilityPoints = secondaryAbilityPoints - 1
      NEXT i
  END SELECT
  SELECT CASE tertiaryAbility
    CASE 1
      FOR i = 1 TO 5
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          acting = acting + 1
        END IF
        IF choice = 2 THEN
          alertness = alertness + 1
        END IF
        IF choice = 3 THEN
          athletics = athletics + 1
        END IF
        IF choice = 4 THEN
          brawl = brawl + 1
        END IF
        IF choice = 5 THEN
          dodge = dodge + 1
        END IF
        IF choice = 6 THEN
          empathy = empathy + 1
        END IF
        IF choice = 7 THEN
          intimidation = intimidation + 1
        END IF
        IF choice = 8 THEN
          leadership = leadership + 1
        END IF
        IF choice = 9 THEN
          streetwise = streetwise + 1
        END IF
        IF choice = 10 THEN
          subterfuge = subterfuge + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
    CASE 2
      FOR i = 1 TO 5
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          animalKen = animalKen + 1
        END IF
        IF choice = 2 THEN
          drive = drive + 1
        END IF
        IF choice = 3 THEN
          etiquette = etiquette + 1
        END IF
        IF choice = 4 THEN
          firearms = firearms + 1
        END IF
        IF choice = 5 THEN
          melee = melee + 1
        END IF
        IF choice = 6 THEN
          music = music + 1
        END IF
        IF choice = 7 THEN
          repair = repair + 1
        END IF
        IF choice = 8 THEN
          security = security + 1
        END IF
        IF choice = 9 THEN
          stealth = stealth + 1
        END IF
        IF choice = 10 THEN
          survival = survival + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
    CASE 3
      FOR i = 1 TO 5
        choice = INT(RND * 10) + 1
        IF choice = 1 THEN
          bureaucracy = bureaucracy + 1
        END IF
        IF choice = 2 THEN
          computer = computer + 1
        END IF
        IF choice = 3 THEN
          finance = finance + 1
        END IF
        IF choice = 4 THEN
          investigation = investigation + 1
        END IF
        IF choice = 5 THEN
          law = law + 1
        END IF
        IF choice = 6 THEN
          linguistics = linguistics + 1
        END IF
        IF choice = 7 THEN
          medicine = medicine + 1
        END IF
        IF choice = 8 THEN
          occult = occult + 1
        END IF
        IF choice = 9 THEN
          politics = politics + 1
        END IF
        IF choice = 10 THEN
          science = science + 1
        END IF
        tertiaryAbilityPoints = tertiaryAbilityPoints - 1
      NEXT i
  END SELECT
  FOR i = 1 TO 5
    backgroundChoice = INT(RND * 9) + 1
    SELECT CASE backgroundChoice
      CASE 1
        allies = allies + 1
        backgrounds$(i) = "Allies    "
      CASE 2
        contacts = contacts + 1
        backgrounds$(i) = "Contacts  "
      CASE 3
        fame = fame + 1
        backgrounds$(i) = "Fame      "
      CASE 4
        generation = generation + 1
        backgrounds$(i) = "Generation"
      CASE 5
        herd = herd + 1
        backgrounds$(i) = "Herd      "
      CASE 6
        influence = influence + 1
        backgrounds$(i) = "Influence "
      CASE 7
        mentor = mentor + 1
        backgrounds$(i) = "Mentor    "
      CASE 8
        resources = resources + 1
        backgrounds$(i) = "Resources "
      CASE 9
        retainers = retainers + 1
        backgrounds$(i) = "Retainers "
      CASE 10
        status = status + 1
        backgrounds$(i) = "Status    "
    END SELECT
  NEXT i
  roadChoice = INT(RND * 8) + 1
  conscience = 0
  conviction = 0
  instinct = 0
  selfControl = 0
  courage = 1
  SELECT CASE roadChoice
    CASE 1
      roadName = "Beast:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 2
      roadName = "Blood:"
      conviction = 1
      selfControl = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 3
      roadName = "Chivalry:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 4
      roadName = "Devil:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 5
      roadName = "Heaven:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 6
      roadName = "Humanity:"
      conscience = 1
      selfControl = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conscience = conscience + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 7
      roadName = "Paradox:"
      conviction = 1
      selfControl = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            selfControl = selfControl + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
    CASE 8
      roadName = "Typhon:"
      conviction = 1
      instinct = 1
      FOR i = 1 TO 7
        virtueChoice = INT(RND * 3) + 1
        SELECT CASE virtueChoice
          CASE 1
            conviction = conviction + 1
          CASE 2
            instinct = instinct + 1
          CASE ELSE
            courage = courage + 1
        END SELECT
      NEXT i
  END SELECT
  roadRating = conviction + conscience + instinct + selfControl
  willpower = courage
  roadName = RTRIM$(roadName) + " " + STR$(roadRating)
  derangement = "_______________________"
  IF clanChoice = 11 THEN
    ChooseDerangement
  END IF
  PRINT "ษออออออออออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ Name: "; charName; "บ Sex: "; sex$; "     Generation:"; 13 - generation;
  IF 13 - generation < 10 THEN
    PRINT " ";
  END IF
  PRINT "       บ"
  PRINT "บ Clan: "; clan$; "                    บ Age: "; age; " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออน Player: "; player; " บ"
  PRINT "บ              Attributes              บ Chronicle: "; chronicle; " บ"
  PRINT "บ   Physical     Social      Mental    บ Haven: "; haven; " บ"
  PRINT "บ Str."; strength; "      App."; appearance; "      Int."; intelligence; "    บ Concept: "; concept; " บ"
  PRINT "บ Dex."; dexterity; "      Cha."; charisma; "      Per."; perception; "    ฬอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Sta."; stamina; "      Man."; manipulation; "      Wit."; wits; "    บ Derangements:                         บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออน "; derangement; "_______________ บ"
  PRINT "บ Disciplines:                         บ _____________________________________ บ"
  PRINT "บ "; disciplines(1); "                       บ _____________________________________ บ"
  PRINT "บ "; disciplines(2); "                       บ _____________________________________ บ"
  PRINT "บ "; disciplines(3); "                       บ _____________________________________ บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออฮอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ "; roadName; "                      บ Nature: "; nature; "                บ"
  PRINT "บ Willpower:"; willpower; "                        บ Demeanor: "; demeanor; "              บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                                                                              บ"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  PRINT "ษออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ                                  Abilities                                   บ"
  PRINT "บ          Talents                  Skills                  Knowledges         บ"
  PRINT "บ Acting:      "; acting; "           Animal Ken:"; animalKen; "             Bureaucracy:  "; bureaucracy; "      บ"
  PRINT "บ Alertness:   "; alertness; "           Drive:     "; drive; "             Computer:     "; computer; "      บ"
  PRINT "บ Athletics:   "; athletics; "           Etiquette: "; etiquette; "             Finance:      "; finance; "      บ"
  PRINT "บ Brawl:       "; brawl; "           Firearms:  "; firearms; "             Investigation:"; investigation; "      บ"
  PRINT "บ Dodge:       "; dodge; "           Melee:     "; melee; "             Law:          "; law; "      บ"
  PRINT "บ Empathy:     "; empathy; "           Music:     "; music; "             Linguistics:  "; linguistics; "      บ"
  PRINT "บ Intimidation:"; intimidation; "           Repair:    "; repair; "             Medecine:     "; medicine; "      บ"
  PRINT "บ Leadership:  "; leadership; "           Security:  "; security; "             Occult:       "; occult; "      บ"
  PRINT "บ Streetwise:  "; streetwise; "           Stealth:   "; stealth; "             Politics:     "; politics; "      บ"
  PRINT "บ Subterfuge:  "; subterfuge; "           Survival:  "; survival; "             Science:      "; science; "      บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Backgrounds:                         บ Virtues:                              บ"
  PRINT "บ "; backgrounds$(1); "                           บ Conscience:  "; conscience; "                      บ"
  PRINT "บ "; backgrounds$(2); "                           บ Conviction:  "; conviction; "                      บ"
  PRINT "บ "; backgrounds$(3); "                           บ Instinct:    "; instinct; "                      บ"
  PRINT "บ "; backgrounds$(4); "                           บ Self-Control:"; selfControl; "                      บ"
  PRINT "บ "; backgrounds$(5); "                           บ Courage:      "; courage; "                     บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  INPUT "Do you want to save the character to a file? (Y/N)"; answer$
  IF UCASE$(answer$) = "Y" THEN
    INPUT "Where do you want the file to be saved? (default is C:\WINDOWS\DESKTOP)"; directory$
    INPUT "What do you want the file to be called? (default is CHAR1)"; fileName$
    IF directory$ = "" THEN
      directory$ = "C:\windows\desktop\"
    END IF
    IF fileName$ = "" THEN
      fileName$ = "char1"
    END IF
    extension$ = ".txt"
    path$ = directory$ + fileName$ + extension$
    OPEN path$ FOR OUTPUT AS #1
    PRINT #1, "/------------------------------------------------------------------------------\"
    PRINT #1, "| Name: "; charName; "| Sex: "; sex$; "     Generation:"; 13 - generation;
    IF 13 - generation < 10 THEN
      PRINT
    END IF
    PRINT "       |"
    PRINT #1, "| Clan: "; clan$; "                    | Age: "; age; " |"
    PRINT #1, "|--------------------------------------| Player: "; player; " |"
    PRINT #1, "|              Attributes              | Chronicle: "; chronicle; " |"
    PRINT #1, "|   Physical     Social      Mental    | Haven: "; haven; " |"
    PRINT #1, "| Str."; strength; "      App."; appearance; "      Int."; intelligence; "    | Concept: "; concept; "         |"
    PRINT #1, "| Dex."; dexterity; "      Cha."; charisma; "      Per."; perception; "    |---------------------------------------|"
    PRINT #1, "| Sta."; stamina; "      Man."; manipulation; "      Wit."; wits; "    | Derangements:                         |"
    PRINT #1, "|--------------------------------------| "; derangement; "_______________ |"
    PRINT #1, "| Disciplines:                         | _____________________________________ |"
    PRINT #1, "| "; disciplines(1); "                       | _____________________________________ |"
    PRINT #1, "| "; disciplines(2); "                       | _____________________________________ |"
    PRINT #1, "| "; disciplines(3); "                       | _____________________________________ |"
    PRINT #1, "|------------------------------------------------------------------------------|"
    PRINT #1, "| "; roadName; "                      | Nature: "; nature; "                |"
    PRINT #1, "| Willpower:"; willpower; "                        | Demeanor: "; demeanor; "              |"
    PRINT #1, "|------------------------------------------------------------------------------|"
    CLOSE #1
    OPEN path$ FOR APPEND AS #2
    PRINT #2, "|                                  Abilities                                   |"
    PRINT #2, "|          Talents                  Skills                  Knowledges         |"
    PRINT #2, "| Acting:      "; acting; "           Animal Ken:"; animalKen; "             Bureaucracy:  "; bureaucracy; "      |"
    PRINT #2, "| Alertness:   "; alertness; "           Drive:     "; drive; "             Computer:     "; computer; "      |"
    PRINT #2, "| Athletics:   "; athletics; "           Etiquette: "; etiquette; "             Finance:      "; finance; "      |"
    PRINT #2, "| Brawl:       "; brawl; "           Firearms:  "; firearms; "             Investigation:"; investigation; "      |"
    PRINT #2, "| Dodge:       "; dodge; "           Melee:     "; melee; "             Law:          "; law; "      |"
    PRINT #2, "| Empathy:     "; empathy; "           Music:     "; music; "             Linguistics:  "; linguistics; "      |"
    PRINT #2, "| Intimidation:"; intimidation; "           Repair:    "; repair; "             Medecine:     "; medicine; "      |"
    PRINT #2, "| Leadership:  "; leadership; "           Security:  "; security; "             Occult:       "; occult; "      |"
    PRINT #2, "| Streetwise:  "; streetwise; "           Stealth:   "; stealth; "             Politics:     "; politics; "      |"
    PRINT #2, "| Subterfuge:  "; subterfuge; "           Survival:  "; survival; "             Science:      "; science; "      |"
    PRINT #2, "|------------------------------------------------------------------------------|"
    PRINT #2, "| Backgrounds:                         | Virtues:                              |"
    PRINT #2, "| "; backgrounds$(1); "                           | Conscience:  "; conscience; "                      |"
    PRINT #2, "| "; backgrounds$(2); "                           | Conviction:  "; conviction; "                      |"
    PRINT #2, "| "; backgrounds$(3); "                           | Instinct:    "; instinct; "                      |"
    PRINT #2, "| "; backgrounds$(4); "                           | Self-Control:"; selfControl; "                      |"
    PRINT #2, "| "; backgrounds$(5); "                           | Courage:      "; courage; "                     |"
    PRINT #2, "|--------------------------------------/                                       |"
    PRINT #2, "|                                                                              |"
    PRINT #2, "\------------------------------------------------------------------------------/"
    CLOSE #2
  END IF
END SUB

SUB RandomDerangement
  choice = INT(RND * 9) + 1
  SELECT CASE choice
    CASE 1
      derangement = "Amnesia,_______________"
    CASE 2
      derangement = "Delusions of Grandeur,_"
    CASE 3
      derangement = "Fantasy,_______________"
    CASE 4
      derangement = "Manic Depression,______"
    CASE 5
      derangement = "Multiple Personalities,"
    CASE 6
      derangement = "Obsession,_____________"
    CASE 7
      derangement = "Overcompensation,______"
    CASE 8
      derangement = "Paranoia,______________"
    CASE 9
      derangement = "Perfection,____________"
    CASE 10
      derangement = "Regression,____________"
  END SELECT
END SUB

SUB VehicleGenerator
  DIM weaponName(4) AS STRING * 30
  DIM weaponControl(4) AS STRING * 27
  DIM weaponAmmo(4) AS STRING * 30
  DIM weaponArc(4) AS STRING * 27
  DIM weaponDamage(4) AS STRING * 28
  DIM weaponDetails(4) AS STRING * 28
  DIM vehicleName AS STRING * 70
  DIM vehicleType AS STRING * 70
  DIM vehicleLength AS STRING * 68
  DIM crew AS STRING * 70
  DIM passengers AS STRING * 64
  DIM gps AS STRING * 62
  DIM maneuver AS STRING * 66
  DIM maxSpeed AS STRING * 65
  DIM safeSpeed AS STRING * 64
  DIM hull AS STRING * 70
  DIM armor AS STRING * 69
  DIM fileName AS STRING * 8

  INPUT "What is the name of the vehicle"; vehicleName
  IF vehicleName = "                                                                      " THEN
    vehicleName = "______________________________________________________________________"
  END IF
  INPUT "What is the type of the vehicle? ie. make model year"; vehicleType
  IF vehicleType = "                                                                      " THEN
    vehicleType = "______________________________________________________________________"
  END IF
  INPUT "What is the length of the vehilce"; vehicleLength
  IF vehicleLength = "                                                                    " THEN
    vehicleLength = "______________________________________________________________________"
  END IF
  INPUT "What is the Number of persons nee ded to operate the vehicle"; crew
  IF crew = "                                                                      " THEN
    crew = "______________________________________________________________________"
  END IF
  INPUT "How many people asside from the necessary crew can the vehicle hold"; passengers
  IF passengers = "                                                                " THEN
    passengers = "______________________________________________________________________"
  END IF
  INPUT "Does the vehicle have a GPS Computer"; gps
  IF gps = "                                                              " THEN
    gps = "______________________________________________________________________"
  END IF
  INPUT "What is the maneuver of the vehicle"; maneuver
  IF maneuver = "                                                                  " THEN
    maneuver = "______________________________________________________________________"
  END IF
  INPUT "What is the max speed the car can travel"; maxSpeed
  IF maxSpeed = "                                                                 " THEN
    maxSpeed = "______________________________________________________________________"
  END IF
  INPUT "What is the safe speed of the vehicle"; safeSpeed
  IF safeSpeed = "                                                                " THEN
    safeSpeed = "______________________________________________________________________"
  END IF
  INPUT "What is the vehicle's Hull rating"; hull
  IF hull = "                                                                      " THEN
    hull = "______________________________________________________________________"
  END IF
  INPUT "What is the vehicle's Armor rating"; armor
  IF armor = "                                                                     " THEN
    armor = "______________________________________________________________________"
  END IF
  FOR i = 1 TO 4
    CLS
    INPUT "What is the weapon's name"; weaponName(i)
    PRINT "What is the control rating of the weapon.  The combination of abilities and"
    INPUT "  attributes the character firing the weapon gets"; weaponControl(i)
    INPUT "How much ammo for the weapon can be stored in the vehicle"; weaponAmmo(i)
    INPUT "What is the fire arc of the weapon.  The direction it can fire"; weaponArc(i)
    INPUT "What is the dammage the weapon can do"; weaponDamage(i)
    INPUT "Include extra details"; weaponDetails(i)
    IF weaponName(i) = "                              " THEN
      weaponName(i) = "______________________________"
    END IF
    IF weaponControl(i) = "                           " THEN
      weaponControl(i) = "______________________________"
    END IF
    IF weaponAmmo(i) = "                              " THEN
      weaponAmmo(i) = "______________________________"
    END IF
    IF weaponArc(i) = "                           " THEN
      weaponArc(i) = "______________________________"
    END IF
    IF weaponDamage(i) = "                            " THEN
      weaponDamage(i) = "______________________________"
    END IF
    IF weaponDetails(i) = "                            " THEN
      weaponDetails(i) = "______________________________"
    END IF
  NEXT i
  CLS
  PRINT "ษออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ Name: "; vehicleName; " บ"
  PRINT "บ Type: "; vehicleType; " บ"
  PRINT "บ Length: "; vehicleLength; " บ"
  PRINT "บ Crew: "; crew; " บ"
  PRINT "บ Passangers: "; passengers; " บ"
  PRINT "บ GPS Computer: "; gps; " บ"
  PRINT "บ Maneuver: "; maneuver; " บ"
  PRINT "บ Max Speed: "; maxSpeed; " บ"
  PRINT "บ Safe Speed: "; safeSpeed; " บ"
  PRINT "บ Hull: "; hull; " บ"
  PRINT "บ Armor: "; armor; " บ"
  PRINT "ฬอWeaponsออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Name: "; weaponName(1); " บ Fire Arc: "; weaponArc(1); " บ"
  PRINT "บ Control: "; weaponControl(1); " บ Dammage: "; weaponDamage(1); " บ"
  PRINT "บ Ammo: "; weaponAmmo(1); " บ Details: "; weaponDetails(1); " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออฮอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Name: "; weaponName(2); " บ Fire Arc: "; weaponArc(2); " บ"
  PRINT "บ Control: "; weaponControl(2); " บ Dammage: "; weaponDamage(2); " บ"
  PRINT "บ Ammo: "; weaponAmmo(2); " บ Details: "; weaponDetails(2); " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  CLS
  PRINT "ษออออออออออออออออออออออออออออออออออออออหอออออออออออออออออออออออออออออออออออออออป"
  PRINT "บ Name: "; weaponName(3); " บ Fire Arc: "; weaponArc(3); " บ"
  PRINT "บ Control: "; weaponControl(3); " บ Dammage: "; weaponDamage(3); " บ"
  PRINT "บ Ammo: "; weaponAmmo(3); " บ Details: "; weaponDetails(3); " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออฮอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ Name: "; weaponName(4); " บ Fire Arc: "; weaponArc(4); " บ"
  PRINT "บ Control: "; weaponControl(4); " บ Dammage: "; weaponDamage(4); " บ"
  PRINT "บ Ammo: "; weaponAmmo(4); " บ Details: "; weaponDetails(4); " บ"
  PRINT "ฬออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออน"
  PRINT "บ                        <<PRESS ANY KEY TO CONTINUE>>                         บ"
  PRINT "ศออออออออออออออออออออออออออออออออออออออสอออออออออออออออออออออออออออออออออออออออผ"
  DO
  LOOP WHILE INKEY$ = ""
  INPUT "What directory do you want to save the file to?  Default is c:\windows\desktop"; directory$
  IF directory$ = "" THEN
    directory$ = "C:\WINDOWS\DESKTOP\"
  END IF
  INPUT "What do you wish to call the file.  Default is vehicle1"; fileName
  IF fileName = "        " THEN
    fileName = "VEHICLE1"
  END IF
  path$ = directory$ + fileName + ".txt"
  OPEN path$ FOR OUTPUT AS #1
  PRINT #1, "/------------------------------------------------------------------------------\"
  PRINT #1, "| Name: "; vehicleName; " |"
  PRINT #1, "| Type: "; vehicleType; " |"
  PRINT #1, "| Length: "; vehicleLength; " |"
  PRINT #1, "| Crew: "; crew; " |"
  PRINT #1, "| Passangers: "; passengers; " |"
  PRINT #1, "| GPS Computer: "; gps; " |"
  PRINT #1, "| Maneuver: "; maneuver; " |"
  PRINT #1, "| Max Speed: "; maxSpeed; " |"
  PRINT #1, "| Safe Speed: "; safeSpeed; " |"
  PRINT #1, "| Hull: "; hull; " |"
  PRINT #1, "| Armor: "; armor; " |"
  PRINT #1, "|-Weapons----------------------------------------------------------------------|"
  PRINT #1, "| Name: "; weaponName(1); " | Fire Arc: "; weaponArc(1); " |"
  PRINT #1, "| Control: "; weaponControl(1); " | Dammage: "; weaponDamage(1); " |"
  PRINT #1, "| Ammo: "; weaponAmmo(1); " | Details: "; weaponDetails(1); " |"
  PRINT #1, "|------------------------------------------------------------------------------|"
  PRINT #1, "| Name: "; weaponName(2); " | Fire Arc: "; weaponArc(2); " |"
  PRINT #1, "| Control: "; weaponControl(2); " | Dammage: "; weaponDamage(2); " |"
  PRINT #1, "| Ammo: "; weaponAmmo(2); " | Details: "; weaponDetails(2); " |"
  PRINT #1, "|------------------------------------------------------------------------------|"
  PRINT #1, "| Name: "; weaponName(3); " | Fire Arc: "; weaponArc(3); " |"
  PRINT #1, "| Control: "; weaponControl(3); " | Dammage: "; weaponDamage(3); " |"
  PRINT #1, "| Ammo: "; weaponAmmo(3); " | Details: "; weaponDetails(3); " |"
  PRINT #1, "|------------------------------------------------------------------------------|"
  PRINT #1, "| Name: "; weaponName(4); " | Fire Arc: "; weaponArc(4); " |"
  PRINT #1, "| Control: "; weaponControl(4); " | Dammage: "; weaponDamage(4); " |"
  PRINT #1, "| Ammo: "; weaponAmmo(4); " | Details: "; weaponDetails(4); " |"
  PRINT #1, "\------------------------------------------------------------------------------/"
  CLOSE #1
END SUB
