#include "CharacterGenerator.h"

#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "test_helpers.h"

namespace {
using namespace SBF;
using namespace JTest;
using std::cout;
}  // End namespace

TestBundle test_CharacterGenerator() {
  return describe("SBF::CharacterGenerator::*", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_CharacterGenerator(),
  });
}
