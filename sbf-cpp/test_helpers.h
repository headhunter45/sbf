#pragma once

#include <JTest/JTest.h>

#include <cstdint>
#include <iostream>
#include <type_traits>
#include <vector>

// A list that JTest can print when a test fails.
template <typename T>
struct PrintableList {
  std::vector<T> items;
};

template <typename T>
bool operator==(const PrintableList<T>& left, const PrintableList<T>& right) {
  return left.items == right.items;
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const PrintableList<T>& list) {
  os << "[";
  const char* separator = "";
  for (const T& item : list.items) {
    os << separator;
    if constexpr (std::is_same_v<T, uint8_t>) {
      os << static_cast<int>(item);  // Otherwise it would be printed as a character.
    } else {
      os << item;
    }
    separator = ", ";
  }
  return os << "]";
}

// Fails the current test unless both lists have equal items in the same order.
template <typename T>
void ExpectEqualLists(const std::vector<T>& actual, const std::vector<T>& expected) {
  JTest::expect(PrintableList<T>{actual}).toEqual(PrintableList<T>{expected});
}

// Runs the tests, prints the totals and returns the exit code for main. Running no tests at all is a failure.
inline int RunTests(const std::vector<JTest::TestBundle>& bundles) {
  JTest::TestResults results;
  for (const JTest::TestBundle& bundle : bundles) {
    results += JTest::execute(bundle);
  }
  std::cout << results << std::endl;
  return results.failed == 0 && results.total > 0 ? 0 : 1;
}
