#include <gtest/gtest.h>
#include "palindrome.h"
#include <iostream>

TEST(PalindromeTest, EmptyString) {
    EXPECT_TRUE(isPalindrome(""));
}

TEST(PalindromeTest, SingleChar) {
    EXPECT_TRUE(isPalindrome("a"));
}

TEST(PalindromeTest, SimplePalindrome) {
    EXPECT_TRUE(isPalindrome("aba"));
    EXPECT_TRUE(isPalindrome("racecar"));
}

TEST(PalindromeTest, NonPalindrome) {
    EXPECT_FALSE(isPalindrome("abc"));
    EXPECT_FALSE(isPalindrome("hello"));
}

TEST(PalindromeTest, CaseSensitive) {
    EXPECT_FALSE(isPalindrome("Aba"));
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
