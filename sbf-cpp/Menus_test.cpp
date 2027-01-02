#include "Menus.h"

#include <cstdint>
#include <iostream>
#include <regex>
#include <sstream>
#include <string>
#include <vector>

#include "Colors.h"
#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using namespace std;
}  // End namespace

string escape_string(const string& text, const string& pattern = "\033", const string& replace = "\\033") {
  return regex_replace(text, regex(pattern), replace);
}

TestBundle test_MenuItem_constructor() {
  return describe("MenuItem_constructor", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MenuItem_constructor_string_int() {
  return describe("MenuItem_constructor_string_int", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MenuItem_constructor_string_int_int() {
  return describe("MenuItem_constructor_string_int_int", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MenuItem_constructor_string_int_uint8_t() {
  return describe("MenuItem_constructor_string_int_uint8_t", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MenuStyle_constructor() {
  return describe("MenuStyle_constructor", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_MenuStyle_Adjust() {
  return describe("Menu_Style_Adjust", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetRandomMenuItemId() {
  return describe("GetRandomMenuItemId", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_BuildMenu() {
  return describe("BuildMenu", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_BuildMenuWithValues() {
  return describe("BuildMenuWithValues", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_BuildMenuWithColors() {
  return describe("BuildMenuWithColors", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_PrintMenu() {
  return describe("PrintMenu", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetTitle() {
  return describe("GetTitle", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_GetTitleWithoutValue() {
  return describe("GetTitleWithoutValue", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

TestBundle test_PrintWithMaybeColor() {
  return describe("SBF::PrintWithMaybeColor", []() {
    auto fnToTest = [](const string& text, uint8_t text_color, bool use_colors) -> string {
      SetForegroundColor(kColorDefaultForeground);
      SetBackgroundColor(kColorDefaultBackground);
      ostringstream error_message;
      ostringstream os;
      PrintWithMaybeColor(os, text, text_color, use_colors);
      if (GetForegroundColor() != kColorDefaultForeground) {
        error_message << " Foreground color was changed to " << GetForegroundColor();
      }
      if (GetBackgroundColor() != kColorDefaultBackground) {
        error_message << " Background color was changed to " << GetBackgroundColor();
      }
      if (error_message.str().size() > 0) {
        return error_message.str();
      }
      return escape_string(os.str());
    };
    return TestBundle(
        {
            it("should write \"Hello, world!\" in dark yellow and reset the color afterward",
               [=]() {
                 expect(fnToTest(string("Hello, world!"), kColorDarkYellow, true))
                     .toEqual("\\033[38;5;3mHello, world!\\033[38;5;15m");
               }),
            it("should print \"much less than we should\" without changing the color",
               [=]() {
                 expect(fnToTest(string("much less than we should"), kColorDarkGreen, false))
                     .toEqual("much less than we should");
               }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_MenuItem_constructor(),
      test_MenuItem_constructor_string_int(),
      test_MenuItem_constructor_string_int_int(),
      test_MenuItem_constructor_string_int_uint8_t(),
      test_MenuStyle_constructor(),
      test_MenuStyle_Adjust(),
      test_GetRandomMenuItemId(),
      test_BuildMenu(),
      test_BuildMenuWithValues(),
      test_BuildMenuWithColors(),
      test_PrintMenu(),
      test_GetTitle(),
      test_GetTitleWithoutValue(),
      test_PrintWithMaybeColor(),
  });
}
