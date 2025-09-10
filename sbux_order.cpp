#include <iostream>
#include <string>

// Function to check quantity and cancel if zero
bool checkQuantity(int quantity) {
    if (quantity == 0) {
        std::cout << "Order canceled. No drinks requested.\n";
        return false;
    }
    return true;
}

int main() {
    std::string name;
    char type;
    char size;
    char temp;
    std::string addIns;
    int quantity;

    // Welcome message
    std::cout << "Welcome to Starbucks! What name should I put on the cup? ";
    std::getline(std::cin, name);

    // Beverage type
    std::cout << "What type of drink would you like? (C = Coffee, T = Tea, O = Other): ";
    std::cin >> type;
    std::cin.ignore(); // clear newline

    // Size
    std::cout << "What size? (S = Short, T = Tall, G = Grande, V = Venti): ";
    std::cin >> size;
    std::cin.ignore();

    // Temperature
    std::cout << "Hot or cold? (H = Hot, C = Cold): ";
    std::cin >> temp;
    std::cin.ignore();

    // Add-ins
    std::cout << "Any add-ins (sugar, cream, lemon)? ";
    std::getline(std::cin, addIns);

    // Quantity
    std::cout << "How many drinks? ";
    std::cin >> quantity;

    // Check for cancellation
    if (!checkQuantity(quantity)) {
        return 0;
    }

    // Echo back the order
    std::cout << "\nOK, " << name << ", your order is:\n";
    std::cout << quantity << " drink(s): " << temp << " " << size << " " << type << " with " << addIns << ".\n";

    return 0;
}