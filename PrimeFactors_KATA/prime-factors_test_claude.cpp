#include "gmock/gmock.h"
#include "prime-factors_claude.cpp"

#include <vector>

//Please make prime factor finding code, which meet testcase in prime - factors_test.cpp.please make new file and make code in prime - factors_claude.cpp.Also make testcase for new file, in prime - factors_test_claude.cpp.

using std::vector;

using namespace testing;

class PrimeFixtureClaude : public Test {
public:
    PrimeFactors_claude prime_factor_cluade;
    vector<int> expected;
};

TEST_F(PrimeFixtureClaude, Of1) {
    expected = {};
    EXPECT_EQ(expected, prime_factor_cluade.of(1));
}

TEST_F(PrimeFixtureClaude, Of2) {
    expected = {2};
    EXPECT_EQ(expected, prime_factor_cluade.of(2));
}

TEST_F(PrimeFixtureClaude, Of3) {
    expected = {3};
    EXPECT_EQ(expected, prime_factor_cluade.of(3));
}

TEST_F(PrimeFixtureClaude, Of4) {
    expected = {2, 2};
    EXPECT_EQ(expected, prime_factor_cluade.of(4));
}

TEST_F(PrimeFixtureClaude, Of6) {
    expected = {2, 3};
    EXPECT_EQ(expected, prime_factor_cluade.of(6));
}

TEST_F(PrimeFixtureClaude, Of9) {
    expected = {3, 3};
    EXPECT_EQ(expected, prime_factor_cluade.of(9));
}

TEST_F(PrimeFixtureClaude, Of12) {
    expected = {2, 2, 3};
    EXPECT_EQ(expected, prime_factor_cluade.of(12));
}

TEST_F(PrimeFixtureClaude, Of8) {
    expected = {2, 2, 2};
    EXPECT_EQ(expected, prime_factor_cluade.of(8));
}

TEST_F(PrimeFixtureClaude, Of30) {
    expected = {2, 3, 5};
    EXPECT_EQ(expected, prime_factor_cluade.of(30));
}

TEST_F(PrimeFixtureClaude, Of100) {
    expected = {2, 2, 5, 5};
    EXPECT_EQ(expected, prime_factor_cluade.of(100));
}

TEST_F(PrimeFixtureClaude, OfLargePrime) {
    expected = {97};
    EXPECT_EQ(expected, prime_factor_cluade.of(97));
}
