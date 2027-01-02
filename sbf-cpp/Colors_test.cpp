#include "Colors.h"

#include <cstdint>
#include <iostream>
#include <regex>
#include <sstream>
#include <string>
#include <vector>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // End namespace

namespace SBF {
extern uint8_t g_foreground_color;
extern uint8_t g_background_color;
}  // namespace SBF

string escape_string(const string& text, const string& pattern = "\033", const string& replace = "\\033") {
  return regex_replace(text, regex(pattern), replace);
}

TestBundle test_FillColors() {
  return describe("SBF::FillColors", []() {
    return TestBundle(
        {
            it("should fill colors",
               []() {
                 vector<uint8_t> expected = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
                 vector<uint8_t> actual = {255};
                 FillColors(actual);
                 ExpectEqualLists(actual, expected);
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetBackgroundColor() {
  return describe("SBF::GetBackgroundColor", []() {
    auto fnToTest = [](uint8_t background_color) -> int {
      SBF::g_background_color = background_color;
      return GetBackgroundColor();
    };
    return TestBundle(
        {
            it("should get kColorDarkBlack when background color is 0",
               [=]() { expect(fnToTest(0U)).toEqual(kColorDarkBlack); }),
            it("should get kColorDarkBlue when background color is 1",
               [=]() { expect(fnToTest(1U)).toEqual(kColorDarkRed); }),
            it("should get kColorDarkGreen when background color is 2",
               [=]() { expect(fnToTest(2U)).toEqual(kColorDarkGreen); }),
            it("should get kColorDarkCyan when background color is 3",
               [=]() { expect(fnToTest(3U)).toEqual(kColorDarkYellow); }),
            it("should get kColorDarkRed when background color is 4",
               [=]() { expect(fnToTest(4U)).toEqual(kColorDarkBlue); }),
            it("should get kColorDarkMagenta when background color is 5",
               [=]() { expect(fnToTest(5U)).toEqual(kColorDarkMagenta); }),
            it("should get kColorDarkYellow when background color is 6",
               [=]() { expect(fnToTest(6U)).toEqual(kColorDarkCyan); }),
            it("should get kColorDarkWhite when background color is 7",
               [=]() { expect(fnToTest(7U)).toEqual(kColorDarkWhite); }),
            it("should get kColorBrightBlack when background color is 8",
               [=]() { expect(fnToTest(8U)).toEqual(kColorBrightBlack); }),
            it("should get kColorBrightBlue when background color is 9",
               [=]() { expect(fnToTest(9U)).toEqual(kColorBrightRed); }),
            it("should get kColorBrightGreen when background color is 10",
               [=]() { expect(fnToTest(10U)).toEqual(kColorBrightGreen); }),
            it("should get kColorBrightCyan when background color is 11",
               [=]() { expect(fnToTest(11U)).toEqual(kColorBrightYellow); }),
            it("should get kColorBrightRed when background color is 12",
               [=]() { expect(fnToTest(12U)).toEqual(kColorBrightBlue); }),
            it("should get kColorBrightMagenta when background color is 13",
               [=]() { expect(fnToTest(13U)).toEqual(kColorBrightMagenta); }),
            it("should get kColorBrightYellow when background color is 14",
               [=]() { expect(fnToTest(14U)).toEqual(kColorBrightCyan); }),
            it("should get kColorBrightWhite when background color is 15",
               [=]() { expect(fnToTest(15U)).toEqual(kColorBrightWhite); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetForegroundColor() {
  return describe("SBF::GetForegroundColor", []() {
    auto fnToTest = [](uint8_t foreground_color) -> int {
      SBF::g_foreground_color = foreground_color;
      return GetForegroundColor();
    };
    return TestBundle(
        {
            it("should get kColorDarkBlack when foreground color is 0",
               [=]() { expect(fnToTest(0U)).toEqual(kColorDarkBlack); }),
            it("should get kColorDarkBlue when foreground color is 1",
               [=]() { expect(fnToTest(1U)).toEqual(kColorDarkRed); }),
            it("should get kColorDarkGreen when foreground color is 2",
               [=]() { expect(fnToTest(2U)).toEqual(kColorDarkGreen); }),
            it("should get kColorDarkCyan when foreground color is 3",
               [=]() { expect(fnToTest(3U)).toEqual(kColorDarkYellow); }),
            it("should get kColorDarkRed when foreground color is 4",
               [=]() { expect(fnToTest(4U)).toEqual(kColorDarkBlue); }),
            it("should get kColorDarkMagenta when foreground color is 5",
               [=]() { expect(fnToTest(5U)).toEqual(kColorDarkMagenta); }),
            it("should get kColorDarkYellow when foreground color is 6",
               [=]() { expect(fnToTest(6U)).toEqual(kColorDarkCyan); }),
            it("should get kColorDarkWhite when foreground color is 7",
               [=]() { expect(fnToTest(7U)).toEqual(kColorDarkWhite); }),
            it("should get kColorBrightBlack when foreground color is 8",
               [=]() { expect(fnToTest(8U)).toEqual(kColorBrightBlack); }),
            it("should get kColorBrightBlue when foreground color is 9",
               [=]() { expect(fnToTest(9U)).toEqual(kColorBrightRed); }),
            it("should get kColorBrightGreen when foreground color is 10",
               [=]() { expect(fnToTest(10U)).toEqual(kColorBrightGreen); }),
            it("should get kColorBrightCyan when foreground color is 11",
               [=]() { expect(fnToTest(11U)).toEqual(kColorBrightYellow); }),
            it("should get kColorBrightRed when foreground color is 12",
               [=]() { expect(fnToTest(12U)).toEqual(kColorBrightBlue); }),
            it("should get kColorBrightMagenta when foreground color is 13",
               [=]() { expect(fnToTest(13U)).toEqual(kColorBrightMagenta); }),
            it("should get kColorBrightYellow when foreground color is 14",
               [=]() { expect(fnToTest(14U)).toEqual(kColorBrightCyan); }),
            it("should get kColorBrightWhite when foreground color is 15",
               [=]() { expect(fnToTest(15U)).toEqual(kColorBrightWhite); }),
        },
        DescribeOptions());
  });
}

TestBundle test_SetBackgroundColor() {
  return describe("SBF::SetBackgroundColor", []() {
    auto set_background_color_get_background_color = [](uint8_t color) -> int {
      SBF::g_background_color = 255;
      SetBackgroundColor(color);
      return SBF::g_background_color;
    };

    auto set_background_color_returns = [](uint8_t color, uint8_t previous_color) -> int {
      SBF::g_background_color = previous_color;
      return SetBackgroundColor(color);
    };
    return TestBundle(
        {
            it("should set background color to kColorDarkBlack when color is 0",
               [=]() { expect(set_background_color_get_background_color(0U)).toEqual(kColorDarkBlack); }),
            it("should set background color to kColorDarkBlue when color is 4",
               [=]() { expect(set_background_color_get_background_color(4U)).toEqual(kColorDarkBlue); }),
            it("should set background color to kColorDarkGreen when color is 2",
               [=]() { expect(set_background_color_get_background_color(2U)).toEqual(kColorDarkGreen); }),
            it("should set background color to kColorDarkCyan when color is 6",
               [=]() { expect(set_background_color_get_background_color(6U)).toEqual(kColorDarkCyan); }),
            it("should set background color to kColorDarkRed when color is 1",
               [=]() { expect(set_background_color_get_background_color(1U)).toEqual(kColorDarkRed); }),
            it("should set background color to kColorDarkMagenta when color is 5",
               [=]() { expect(set_background_color_get_background_color(5U)).toEqual(kColorDarkMagenta); }),
            it("should set background color to kColorDarkYellow when color is 3",
               [=]() { expect(set_background_color_get_background_color(3U)).toEqual(kColorDarkYellow); }),
            it("should set background color to kColorDarkWhite when color is 7",
               [=]() { expect(set_background_color_get_background_color(7U)).toEqual(kColorDarkWhite); }),
            it("should set background color to kColorBrightBlack when color is 8",
               [=]() { expect(set_background_color_get_background_color(8U)).toEqual(kColorBrightBlack); }),
            it("should set background color to kColorBrightBlue when color is 12",
               [=]() { expect(set_background_color_get_background_color(12U)).toEqual(kColorBrightBlue); }),
            it("should set background color to kColorBrightGreen when color is 10",
               [=]() { expect(set_background_color_get_background_color(10U)).toEqual(kColorBrightGreen); }),
            it("should set background color to kColorBrightCyan when color is 14",
               [=]() { expect(set_background_color_get_background_color(14U)).toEqual(kColorBrightCyan); }),
            it("should set background color to kColorBrightRed when color is 9",
               [=]() { expect(set_background_color_get_background_color(9U)).toEqual(kColorBrightRed); }),
            it("should set background color to kColorBrightMagenta when color is 13",
               [=]() { expect(set_background_color_get_background_color(13U)).toEqual(kColorBrightMagenta); }),
            it("should set background color to kColorBrightYellow when color is 11",
               [=]() { expect(set_background_color_get_background_color(11U)).toEqual(kColorBrightYellow); }),
            it("should set background color to kColorBrightWhite when color is 15",
               [=]() { expect(set_background_color_get_background_color(15U)).toEqual(kColorBrightWhite); }),
            it("should set return the previous color when changing from kColorBrightYellow to kColorDarkGreen",
               [=]() {
                 expect(set_background_color_returns(kColorDarkGreen, kColorBrightYellow))
                     .toEqual(uint32_t(kColorBrightYellow));
               }),
            it("should set return the previous color when changing from kColorBrightMagenta to kColorDarkMagenta",
               [=]() {
                 expect(set_background_color_returns(kColorDarkMagenta, kColorBrightMagenta))
                     .toEqual(uint32_t(kColorBrightMagenta));
               }),
            it("should set return the previous color when changing from kColorBrightCyan to kColorBrightCyan",
               [=]() {
                 expect(set_background_color_returns(kColorBrightCyan, kColorBrightCyan))
                     .toEqual(uint32_t(kColorBrightCyan));
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_SetForegroundColor() {
  return describe("SBF::SetForegroundColor", []() {
    auto set_foreground_color_get_foreground_color = [](uint8_t color) -> int {
      SBF::g_foreground_color = 255;
      SetForegroundColor(color);
      return SBF::g_foreground_color;
    };

    auto set_foreground_color_returns = [](uint8_t color, uint8_t previous_color) -> int {
      SBF::g_foreground_color = previous_color;
      return SetForegroundColor(color);
    };
    return TestBundle(
        {
            it("should set foreground color to kColorDarkBlack when color is 0",
               [=]() { expect(set_foreground_color_get_foreground_color(0U)).toEqual(kColorDarkBlack); }),
            it("should set foreground color to kColorDarkBlue when color is 4",
               [=]() { expect(set_foreground_color_get_foreground_color(4U)).toEqual(kColorDarkBlue); }),
            it("should set foreground color to kColorDarkGreen when color is 2",
               [=]() { expect(set_foreground_color_get_foreground_color(2U)).toEqual(kColorDarkGreen); }),
            it("should set foreground color to kColorDarkCyan when color is 6",
               [=]() { expect(set_foreground_color_get_foreground_color(6U)).toEqual(kColorDarkCyan); }),
            it("should set foreground color to kColorDarkRed when color is 1",
               [=]() { expect(set_foreground_color_get_foreground_color(1U)).toEqual(kColorDarkRed); }),
            it("should set foreground color to kColorDarkMagenta when color is 5",
               [=]() { expect(set_foreground_color_get_foreground_color(5U)).toEqual(kColorDarkMagenta); }),
            it("should set foreground color to kColorDarkYellow when color is 3",
               [=]() { expect(set_foreground_color_get_foreground_color(3U)).toEqual(kColorDarkYellow); }),
            it("should set foreground color to kColorDarkWhite when color is 7",
               [=]() { expect(set_foreground_color_get_foreground_color(7U)).toEqual(kColorDarkWhite); }),
            it("should set foreground color to kColorBrightBlack when color is 8",
               [=]() { expect(set_foreground_color_get_foreground_color(8U)).toEqual(kColorBrightBlack); }),
            it("should set foreground color to kColorBrightBlue when color is 12",
               [=]() { expect(set_foreground_color_get_foreground_color(12U)).toEqual(kColorBrightBlue); }),
            it("should set foreground color to kColorBrightGreen when color is 10",
               [=]() { expect(set_foreground_color_get_foreground_color(10U)).toEqual(kColorBrightGreen); }),
            it("should set foreground color to kColorBrightCyan when color is 14",
               [=]() { expect(set_foreground_color_get_foreground_color(14U)).toEqual(kColorBrightCyan); }),
            it("should set foreground color to kColorBrightRed when color is 9",
               [=]() { expect(set_foreground_color_get_foreground_color(9U)).toEqual(kColorBrightRed); }),
            it("should set foreground color to kColorBrightMagenta when color is 13",
               [=]() { expect(set_foreground_color_get_foreground_color(13U)).toEqual(kColorBrightMagenta); }),
            it("should set foreground color to kColorBrightYellow when color is 11",
               [=]() { expect(set_foreground_color_get_foreground_color(11U)).toEqual(kColorBrightYellow); }),
            it("should set foreground color to kColorBrightWhite when color is 15",
               [=]() { expect(set_foreground_color_get_foreground_color(15U)).toEqual(kColorBrightWhite); }),
            it("should set return the previous color when changing from kColorBrightYellow to kColorDarkGreen",
               [=]() {
                 expect(set_foreground_color_returns(kColorDarkGreen, kColorBrightYellow))
                     .toEqual(uint32_t(kColorBrightYellow));
               }),
            it("should set return the previous color when changing from kColorBrightMagenta to kColorDarkMagenta",
               [=]() {
                 expect(set_foreground_color_returns(kColorDarkMagenta, kColorBrightMagenta))
                     .toEqual(uint32_t(kColorBrightMagenta));
               }),
            it("should set return the previous color when changing from kColorBrightCyan to kColorBrightCyan",
               [=]() {
                 expect(set_foreground_color_returns(kColorBrightCyan, kColorBrightCyan))
                     .toEqual(uint32_t(kColorBrightCyan));
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_Reset() {
  return describe("SBF::Reset", []() {
    return TestBundle(
        {
            it("should write the reset code to the stream",
               []() {
                 ostringstream os;
                 os << Reset;
                 expect(escape_string(os.str())).toEqual("\\033[m");
               }),
        },
        DescribeOptions());
  });
}

TestBundle test_ForegroundColor() {
  return describe("SBF::ForegroundColor", []() {
    auto fnToTest = [](uint8_t color) -> string {
      SetForegroundColor(color);
      ostringstream os;
      os << ForegroundColor;
      return escape_string(os.str());
    };
    return TestBundle(
        {
            it("should write \"\\033[38;5;15m\" kColorBrightWhite to the stream",
               [=]() { expect(fnToTest(kColorBrightWhite)).toEqual("\\033[38;5;15m"); }),
            it("should write \"\\033[38;5;11m\" kColorBrightYellow to the stream",
               [=]() { expect(fnToTest(kColorBrightYellow)).toEqual("\\033[38;5;11m"); }),
            it("should write \"\\033[38;5;2m\" kColorDarkGreen to the stream",
               [=]() { expect(fnToTest(kColorDarkGreen)).toEqual("\\033[38;5;2m"); }),
            it("should write \"\\033[38;5;4m\" kColorDarkBlue to the stream",
               [=]() { expect(fnToTest(kColorDarkBlue)).toEqual("\\033[38;5;4m"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_BackgroundColor() {
  return describe("SBF::BackgroundColor", []() {
    auto fnToTest = [](uint8_t color) -> string {
      SetBackgroundColor(color);
      ostringstream os;
      os << BackgroundColor;
      return escape_string(os.str());
    };
    return TestBundle(
        {
            it("should write \"\\033[48;5;15m\" kColorBrightWhite to the stream",
               [=]() { expect(fnToTest(kColorBrightWhite)).toEqual("\\033[48;5;15m"); }),
            it("should write \"\\033[48;5;11m\" kColorBrightYellow to the stream",
               [=]() { expect(fnToTest(kColorBrightYellow)).toEqual("\\033[48;5;11m"); }),
            it("should write \"\\033[48;5;2m\" kColorDarkGreen to the stream",
               [=]() { expect(fnToTest(kColorDarkGreen)).toEqual("\\033[48;5;2m"); }),
            it("should write \"\\033[48;5;4m\" kColorDarkBlue to the stream",
               [=]() { expect(fnToTest(kColorDarkBlue)).toEqual("\\033[48;5;4m"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_Colors() {
  return describe("SBF::Colors", []() {
    // TODO: Find a way to check for the presence of both colors and no extra characters without regard to their order.
    auto fnToTest = [](uint8_t foreground_color, uint8_t background_color) -> string {
      ostringstream error_message;
      SetForegroundColor(foreground_color);
      SetBackgroundColor(background_color);
      regex foreground_color_regex("\033\\[38;5;" + to_string(foreground_color) + "m");
      regex background_color_regex("\033\\[48;5;" + to_string(background_color) + "m");
      ostringstream os;
      os << SBF::Colors;
      string colors_string = os.str();
      if (!regex_search(colors_string, foreground_color_regex)) {
        error_message << "missing foreground color ";
      }
      if (!regex_search(colors_string, background_color_regex)) {
        error_message << "missing background color ";
      }
      if (!regex_replace(regex_replace(colors_string, foreground_color_regex, ""), background_color_regex, "")
               .empty()) {
        error_message << "extra characters in stream ";
      }
      if (!error_message.str().empty()) {
        error_message << " actual: " << escape_string(os.str());
        return error_message.str();
      }
      return "no errors";
    };
    return TestBundle(
        {
            it("should write \"\\033[38;5;15m\\033[48;5;6m\" to the stream",
               [=]() { expect(fnToTest(kColorBrightWhite, kColorDarkCyan)).toEqual("no errors"); }),
            it("should write \"\\033[38;5;11m\\033[48;5;2m\" to the stream",
               [=]() { expect(fnToTest(kColorBrightYellow, kColorDarkGreen)).toEqual("no errors"); }),
            it("should write \"\\033[38;5;2m\\033[48;5;13m\" to the stream",
               [=]() { expect(fnToTest(kColorDarkGreen, kColorBrightMagenta)).toEqual("no errors"); }),
            it("should write \"\\033[38;5;4m\\033[48;5;1m\" to the stream",
               [=]() { expect(fnToTest(kColorDarkBlue, kColorDarkRed)).toEqual("no errors"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_TrueColorForeground() {
  return describe("TrueColorForeground", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_TrueColorBackground() {
  return describe("TrueColorBackground", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_FillColors(),
      test_GetBackgroundColor(),
      test_GetForegroundColor(),
      test_SetBackgroundColor(),
      test_SetForegroundColor(),
      test_Reset(),
      test_ForegroundColor(),
      test_BackgroundColor(),
      test_Colors(),
      test_TrueColorForeground(),
      test_TrueColorBackground(),
  });
}
