#include "Character.h"

#include <iostream>

#include "test_helpers.h"
using namespace SBF;
using namespace JTest;
using namespace std;

TestBundle test_Character() {
  return describe("SBF::Character::*", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_Character(),
  });
}
