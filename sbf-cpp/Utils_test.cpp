#include "Utils.h"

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

TestBundle test_GetIndexOf() {
  return describe(
      "SBF::Utils::GetIndexOf(const std::string &text, const std::string &search, const size_t start)", []() {
        string long_text =
            "Lorem Ipsum is simply dummy text of the printing and typesetting industry. Lorem Ipsum has been the "
            "industry's "
            "standard dummy text ever since the 1500s, when an unknown printer took a galley of type and scrambled it "
            "to "
            "make a type specimen book. It has survived not only five centuries, but also the leap into electronic "
            "typesetting, remaining essentially unchanged. It was popularised in the 1960s with the release of "
            "Letraset "
            "sheets containing Lorem Ipsum passages, and more recently with desktop publishing software like Aldus "
            "PageMaker "
            "including versions of Lorem Ipsum.";
        return TestBundle(
            {
                it("should get 0 for the first word in a string",
                   [=]() { expect(GetIndexOf(long_text, string("Lorem"), size_t(0))).toEqual(0); }),
                it("should get the location of a word in the larger string",
                   [=]() { expect(GetIndexOf(long_text, string("dummy"), size_t(0))).toEqual(22); }),
                it("should get -1 for the location of a word that is not int the string",
                   [=]() { expect(GetIndexOf(long_text, string("acid"), size_t(0))).toEqual(-1); }),
                it("should should get the location of a subsequent word within the string",
                   [=]() { expect(GetIndexOf(long_text, string("dummy"), size_t(100))).toEqual(120); }),
                it("should get -1 for the location of a word that is before start location in the string",
                   [=]() { expect(GetIndexOf(long_text, string("dummy"), size_t(long_text.size()))).toEqual(-1); }),
                it("should get the location of a word within a simple string",
                   [=]() { expect(GetIndexOf(string("these are words"), string("are"), size_t(0))).toEqual(6); }),
                it("should get the first location of a word within the string",
                   [=]() { expect(GetIndexOf(string("one two one two"), string("two"), size_t(0))).toEqual(4); }),
                it("should get the second location of a word within the string",
                   [=]() { expect(GetIndexOf(string("one two one two"), string("two"), size_t(5))).toEqual(12); }),
            },
            DescribeOptions());
      });
}

TestBundle test_GetSubstring() {
  return describe("SBF::Utils::GetSubstring(const std::string &text, const size_t start, const size_t length)", []() {
    return TestBundle(
        {
            it("should get an empty string if start is too big",
               []() { expect(GetSubstring(string("asdf"), size_t(6), size_t(2))).toEqual(""); }),
            it("should get an empty string if count is 0",
               []() { expect(GetSubstring(string("asdf"), size_t(0), size_t(0))).toEqual(""); }),
            it("should get a string that starts at 0",
               []() { expect(GetSubstring(string("asdf"), size_t(0), size_t(2))).toEqual("as"); }),
            it("should get the whole string",
               []() { expect(GetSubstring(string("asdf"), size_t(0), size_t(4))).toEqual("asdf"); }),
            it("should get a partial string if count is too big",
               []() { expect(GetSubstring(string("asdf"), size_t(0), size_t(8))).toEqual("asdf"); }),
            it("should get a substring",
               []() { expect(GetSubstring(string("1234567890"), size_t(1), size_t(3))).toEqual("234"); }),
            it("should get a word",
               []() { expect(GetSubstring(string("Where is Paris?"), size_t(9), size_t(5))).toEqual("Paris"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Left() {
  return describe("SBF::Utils::Left(const std::string& text, const size_t length)", []() {
    return TestBundle(
        {
            it("should get a substring",
               []() { expect(Left(string("Microsoft QBasic"), size_t(5))).toEqual("Micro"); }),
            it("should get the whole string if length is equal to text.size()",
               []() { expect(Left(string("Microsoft QBasic"), size_t(16))).toEqual("Microsoft QBasic"); }),
            it("should get the whole string if length is greater than text.size()",
               []() { expect(Left(string("Microsoft QBasic"), size_t(20))).toEqual("Microsoft QBasic"); }),
            it("should get an empty string if length is 0",
               []() { expect(Left(string("Microsoft QBasic"), size_t(0))).toEqual(""); }),
            it("should get an empty string if text is empty",
               []() { expect(Left(string(""), size_t(1))).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Right() {
  return describe("SBF::Utils::Right(const std::string& text, const size_t length)", []() {
    return TestBundle(
        {
            it("should get a substring",
               []() { expect(Right(string("Microsoft QBasic"), size_t(5))).toEqual("Basic"); }),
            it("should get the whole string if length is equal to text.size()",
               []() { expect(Right(string("Microsoft QBasic"), size_t(16))).toEqual("Microsoft QBasic"); }),
            it("should get the whole string if length is greater than text.size()",
               []() { expect(Right(string("Microsoft QBasic"), size_t(20))).toEqual("Microsoft QBasic"); }),
            it("should get an empty string if length is 0",
               []() { expect(Right(string("Microsoft QBasic"), size_t(0))).toEqual(""); }),
            it("should get an empty string if text is empty",
               []() { expect(Right(string(""), size_t(1))).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MakeFitB() {
  return describe("SBF::Utils::MakeFitB(const std::string &prefix, const std::string &suffix, const size_t length)",
                  []() {
                    return TestBundle(
                        {
                            it("should be tested", []() { pending("TODO"); }),
                        },
                        DescribeOptions());
                  });
}

TestBundle test_MakeFitC() {
  return describe("SBF::Utils::MakeFitC(const std::string &text, const size_t length)", []() {
    return TestBundle(
        {
            it("should truncate a string that is too long",
               []() { expect(MakeFitC(string("Microsoft QBasic"), 5, 'A')).toEqual("soft "); }),
            it("should pad a string that is too short",
               []() { expect(MakeFitC(string("Micro"), 10, 'A')).toEqual("AAMicroAAA"); }),
            it("should return a string that is perfectly sized",
               []() { expect(MakeFitC(string("Micro"), 5, 'A')).toEqual("Micro"); }),
            it("should pad the string with spaces if padCh is the null character",
               []() { expect(MakeFitC(string("Micro"), 10, '\0')).toEqual("  Micro   "); }),
            it("should return a padded string even if text is empty",
               []() { expect(MakeFitC(string(""), 10, 'Z')).toEqual("ZZZZZZZZZZ"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MakeFitL() {
  return describe("SBF::Utils::MakeFitL(const std::string &text, const size_t length)", []() {
    return TestBundle(
        {
            it("should truncate a string that is too long",
               []() { expect(MakeFitL(string("Microsoft QBasic"), 5, 'A')).toEqual("Micro"); }),
            it("should pad a string that is too short",
               []() { expect(MakeFitL(string("Micro"), 10, 'A')).toEqual("MicroAAAAA"); }),
            it("should return a string that is perfectly sized",
               []() { expect(MakeFitL(string("Micro"), 5, 'A')).toEqual("Micro"); }),
            it("should pad the string with spaces if padCh is the null character",
               []() { expect(MakeFitL(string("Micro"), 10, '\0')).toEqual("Micro     "); }),
            it("should return a padded string even if text is empty",
               []() { expect(MakeFitL(string(""), 10, 'Z')).toEqual("ZZZZZZZZZZ"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MakeFitR() {
  return describe("SBF::Utils::MakeFitR(const std::string &text, const size_t length)", []() {
    return TestBundle(
        {
            it("should truncate a string that is too long",
               []() { expect(MakeFitR(string("Microsoft QBasic"), 5, 'A')).toEqual("Basic"); }),
            it("should pad a string that is too short",
               []() { expect(MakeFitR(string("Micro"), 10, 'A')).toEqual("AAAAAMicro"); }),
            it("should return a string that is perfectly sized",
               []() { expect(MakeFitR(string("Micro"), 5, 'A')).toEqual("Micro"); }),
            it("should pad the string with spaces if padCh is the null character",
               []() { expect(MakeFitR(string("Micro"), 10, '\0')).toEqual("     Micro"); }),
            it("should return a padded string even if text is empty",
               []() { expect(MakeFitR(string(""), 10, 'Z')).toEqual("ZZZZZZZZZZ"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_LeftTrim() {
  return describe("SBF::Utils::LeftTrim(const std::string &text)", []() {
    return TestBundle(
        {
            it("should trim a string with spaces",
               []() {
                 expect(LeftTrim(string("     this is a string with spaces on either end     ")))
                     .toEqual("this is a string with spaces on either end     ");
               }),
            it("should trim a string with tabs",
               []() {
                 expect(LeftTrim(string("\t\t\t\tthis is a string with tabs on either end\t\t\t\t")))
                     .toEqual("this is a string with tabs on either end\t\t\t\t");
               }),
            it("should trim a string with newlines",
               []() {
                 expect(LeftTrim(string("\n\n\n\nthis is a string with newlines on either end\n\n\n\n")))
                     .toEqual("this is a string with newlines on either end\n\n\n\n");
               }),
            it("should trim a string with carrige returns",
               []() {
                 expect(LeftTrim(string("\r\r\r\rthis is a string with carriage returns on either end\r\r\r\r")))
                     .toEqual("this is a string with carriage returns on either end\r\r\r\r");
               }),
            it("should trim a string with mixed whitespace",
               []() {
                 expect(LeftTrim(string(" \t\n\r\v\fthis is a string with mixed whitespace on either end\f\v\r\n\t ")))
                     .toEqual("this is a string with mixed whitespace on either end\f\v\r\n\t ");
               }),
            it("should get an unmodified string if there is nothing to trim",
               []() {
                 expect(LeftTrim(string("this is a string that won't be trimmed")))
                     .toEqual("this is a string that won't be trimmed");
               }),
            it("should get an empty string for an empty string", []() { expect(LeftTrim(string(""))).toEqual(""); }),
            it("should get an empty string for an all whitespace string",
               []() { expect(LeftTrim(string(" \t\n\r\r\n\t "))).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_RightTrim() {
  return describe("SBF::Utils::RightTrim(const std::string &text)", []() {
    return TestBundle(
        {
            it("should trim a string with spaces",
               []() {
                 expect(RightTrim(string("     this is a string with spaces on either end     ")))
                     .toEqual("     this is a string with spaces on either end");
               }),
            it("should trim a string with tabs",
               []() {
                 expect(RightTrim(string("\t\t\t\tthis is a string with tabs on either end\t\t\t\t")))
                     .toEqual("\t\t\t\tthis is a string with tabs on either end");
               }),
            it("should trim a string with newlines",
               []() {
                 expect(RightTrim(string("\n\n\n\nthis is a string with newlines on either end\n\n\n\n")))
                     .toEqual("\n\n\n\nthis is a string with newlines on either end");
               }),
            it("should trim a string with carrige returns",
               []() {
                 expect(RightTrim(string("\r\r\r\rthis is a string with carriage returns on either end\r\r\r\r")))
                     .toEqual("\r\r\r\rthis is a string with carriage returns on either end");
               }),
            it("should trim a string with mixed whitespace",
               []() {
                 expect(RightTrim(string(" \t\n\r\v\fthis is a string with mixed whitespace on either end\f\v\r\n\t ")))
                     .toEqual(" \t\n\r\v\fthis is a string with mixed whitespace on either end");
               }),
            it("should get an unmodified string if there is nothing to trim",
               []() {
                 expect(RightTrim(string("this is a string that won't be trimmed")))
                     .toEqual("this is a string that won't be trimmed");
               }),
            it("should get an empty string for an empty string", []() { expect(RightTrim(string(""))).toEqual(""); }),
            it("should get an empty string for an all whitespace string",
               []() { expect(RightTrim(string(" \t\n\r\r\n\t "))).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_RepeatChar() {
  return describe("SBF::Utils::RepeatChar(const size_t length, const char ch)", []() {
    return TestBundle(
        {
            it("should make a string", []() { expect(RepeatChar(size_t(5), 'Y')).toEqual("YYYYY"); }),
            it("should make a string of spaces if ch is the null character",
               []() { expect(RepeatChar(size_t(5), '\0')).toEqual("     "); }),
            it("should make an empty string if length is 0", []() { expect(RepeatChar(size_t(0), 'C')).toEqual(""); }),
        },
        DescribeOptions());
  });
}

TestBundle test_RegexReplace() {
  return describe("SBF::Utils::RegexReplace", []() {
    return TestBundle(
        {
            it("SBF::Utils::RegexReplace(const string& text, const string& pattern, const string& replace)",
               []() { pending("TODO"); }),
            it("SBF::Utils::RegexReplace(const string& text, regex regex, const string& replace)",
               []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_WordWrap() {
  return describe("SBF::Utils::WordWrap(const std::string &text, const size_t max_width)", []() {
    // TODO: Treat newlines and tabs in text as spaces.
    auto fnToTest = [](string text, int32_t column_width, vector<string> expected) {
      vector<string> actual = WordWrap(text, column_width);
      ExpectEqualLists(actual, expected);
    };
    return TestBundle(
        {
            it("should return the string if it is shorter than max_width",
               [=]() { fnToTest(string("0123"), 5, vector<string>({"0123_"})); }),
            it("should return the string if its length is equal to max_width",
               [=]() { fnToTest(string("01234"), 5, vector<string>({"01234"})); }),
            it("should wrap a string to two lines if it has no whitespace",
               [=]() { fnToTest(string("012345"), 5, vector<string>({"01234", "5____"})); }),
            it("should wrap a string to three lines if it has no whitespace",
               [=]() { fnToTest(string("01234567890"), 5, vector<string>({"01234", "56789", "0____"})); }),
            it("should wrap a string with even spacing",
               [=]() { fnToTest(string("01 23 45 67 89 01"), 5, vector<string>({"01 23", "45 67", "89 01"})); }),
            it("should collapse whitespace to a single space",
               [=]() {
                 fnToTest(
                     string("01 34 67 90 23 56    89      "), 5, vector<string>({"01 34", "67 90", "23 56", "89___"}));
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_GetIndexOf(),
      test_GetSubstring(),
      test_Left(),
      test_MakeFitB(),
      test_LeftTrim(),
      test_MakeFitC(),
      test_MakeFitL(),
      test_MakeFitR(),
      test_RegexReplace(),
      test_Right(),
      test_RightTrim(),
      test_RepeatChar(),
      test_WordWrap(),
  });
}
