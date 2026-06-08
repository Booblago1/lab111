/**
 * @file refactored_code.cpp
 * @brief Відрефакторений код системи замовлень.
 */
#include <iostream>
#include <string>
#include <vector>
#include <memory>

/** @class Order
 *  @brief Зберігає стан замовлення. */
class Order {
private:
    std::string customerName;
    std::vector<std::string> items;
    double totalAmount;
public:
    Order(std::string name) : customerName(name), totalAmount(0) {}
    void addItem(std::string item, double price) { items.push_back(item); totalAmount += price; }
    double getTotal() const { return totalAmount; }
    void applyDiscount(double amount) { totalAmount -= amount; }
    std::string getCustomerName() const { return customerName; }
};

class IPaymentProcessor {
public:
    virtual bool pay(double amount) = 0;
    virtual ~IPaymentProcessor() = default;
};

class CreditCardProcessor : public IPaymentProcessor {
public:
    bool pay(double amount) override {
        std::cout << "Paid " << amount << "$ via Credit Card.\n";
        return true;
    }
};