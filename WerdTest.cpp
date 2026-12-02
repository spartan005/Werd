/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}
// Test guess
TEST(WerdTest, case_test) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("secret") );
}
TEST(WerdTest, order_test) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("terceS") );
}
TEST(WerdTest, number_test) {
  Werd game("1234567890");
  ASSERT_EQ( true, game.guess("1234567890") );
}
TEST(WerdTest, blank_test) {
  Werd game("");
  ASSERT_EQ( true, game.guess("") );
}
TEST(WerdTest, space_test) {
  Werd game("  ");
  ASSERT_EQ( true, game.guess("  ") );
}
TEST(WerdTest, not_blank_test) {
  Werd game(" ");
  ASSERT_EQ( false, game.guess("") );
}
TEST(WerdTest, strange_characters_test) {
  Werd game("!@#$%^&*(_-=+)");
  ASSERT_EQ( true, game.guess("!@#$%^&*(_-=+)") );
}
// Test distance
TEST(WerdTest, distance_test) {
  Werd game("a##");
  ASSERT_EQ( 2, game.distance("a33") );
}
TEST(WerdTest, no_distance_test) {
  Werd game("a33");
  ASSERT_EQ( 0, game.distance("a33") );
}
TEST(WerdTest, blank_distance_test) {
  Werd game("");
  ASSERT_EQ( 0, game.distance(" ") );
}
TEST(WerdTest, longer_distance_test) {
  Werd game("Secret");
  ASSERT_EQ( 6, game.distance("aaa") );
}
TEST(WerdTest, shorter_distance_test) {
  Werd game("  ");
  ASSERT_EQ( 2, game.distance("Secret") );
}
// Test guesses
TEST(WerdTest, no_guess_test) {
  Werd game("  ");
  ASSERT_EQ( 0, game.guesses() );
}
TEST(WerdTest, one_guess_test) {
  Werd game("  ");
  game.guess("12");
  ASSERT_EQ( 1, game.guesses() );
}
TEST(WerdTest, one_right_guess_test) {
  Werd game("123a");
  game.guess("123a");
  ASSERT_EQ( 1, game.guesses() );
}
TEST(WerdTest, two_guess_test) {
  Werd game("  ");
  game.guess("12");
  game.guess("abc");
  ASSERT_EQ( 2, game.guesses() );
}





