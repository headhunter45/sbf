#include "Random.h"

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

TestBundle test_something() {
  return describe("SBF::Random::*", []() {
    return TestBundle(
        {
            it("should be tested", []() { pending("TODO"); }),
        },
        DescribeOptions());
  });
}

int main() {
  return RunTests({
      test_something(),
  });
}
