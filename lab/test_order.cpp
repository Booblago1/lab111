#include <gtest/gtest.h>
#include "refactored_code.cpp" // Для простоти в межах лаби

TEST(OrderTest, AddItemIncreasesTotal) {
    Order order("Ivan");
    order.addItem("Laptop", 1000.0);
    EXPECT_DOUBLE_EQ(order.getTotal(), 1000.0);
}

TEST(OrderTest, ApplyDiscountWorks) {
    Order order("Ivan");
    order.addItem("Laptop", 1000.0);
    order.applyDiscount(100.0);
    EXPECT_DOUBLE_EQ(order.getTotal(), 900.0);
}