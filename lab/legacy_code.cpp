#include <iostream>
#include <string>
#include <vector>

class OrderManager {
public:
    std::string customerName;
    std::vector<std::string> items;
    double totalAmount;

    OrderManager(std::string name) : customerName(name), totalAmount(0) {}

    void addItem(std::string item, double price) {
        items.push_back(item);
        totalAmount += price;
    }

    void processOrder(std::string paymentType) {
        if (totalAmount > 100) totalAmount -= 10; 
        if (paymentType == "CreditCard") std::cout << "Card payment: " << totalAmount << "$\n";
        std::cout << "Email sent to " << customerName << "\n";
    }
};