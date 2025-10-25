#include "gtest/gtest.h"
#include "../include/Four.h"

TEST(FourTest, ConstructorFromString) {
    EXPECT_NO_THROW(Four("123"));
    EXPECT_THROW(Four("124"), std::logic_error);
}

TEST(FourTest, ConstructorFromInitializerList) {
    EXPECT_NO_THROW(Four({'1', '2', '3'}));
    EXPECT_THROW(Four({'1', '4'}), std::logic_error);
}

TEST(FourTest, Addition) {
    Four a("12");
    Four b("3");
    Four c = a.add(b);
    Four expected("21");
    EXPECT_EQ(c.compare(expected), 0);
}

TEST(FourTest, Subtraction) {
    Four a("21");
    Four b("3");
    Four c = a.subtract(b);
    
    Four expected("12");
    EXPECT_EQ(c.compare(expected), 0);
    EXPECT_THROW(b.subtract(a), std::logic_error);
}

TEST(FourTest, Comparison) {
    Four a("12");
    Four b("3");
    Four c("12");
    EXPECT_EQ(a.compare(b), 1);
    EXPECT_EQ(b.compare(a), -1);
    EXPECT_EQ(a.compare(c), 0);
}

TEST(FourTest, CopyConstructor) {
    Four a("123");
    Four b = a;
    EXPECT_EQ(a.compare(b), 0);
}

TEST(FourTest, MoveConstructor) {
    Four a("123");
    Four b = std::move(a);
    Four zero;
    EXPECT_EQ(a.compare(zero), 0);
}

TEST(FourTest, AssignmentOperator) {
    Four a("123");
    Four b;
    b = a;
    EXPECT_EQ(a.compare(b), 0);
}

TEST(FourTest, EmptyAndZero) {
    Four empty;
    Four zero("0");
    Four from_empty_string("");
    EXPECT_EQ(empty.compare(zero), 0);
    EXPECT_EQ(from_empty_string.compare(zero), 0);
}