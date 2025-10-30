#include <iostream>
using namespace std;

int main() {
    // Menu items and their prices
    string menuItems[5] = {"Burger", "Pizza", "Pasta", "Sandwich", "Coffee"};
    int prices[5] = {100, 200, 150, 120, 80};

    int choice, quantity;
    int total = 0;
    char again;

    cout << "=============================\n";
    cout << "   Welcome to Food Corner!  \n";
    cout << "=============================\n";

    do {
        // Display menu
        cout << "\n------ MENU ------\n";
        for (int i = 0; i < 5; i++) {
            cout << i + 1 << ". " << menuItems[i] << " - Rs. " << prices[i] << endl;
        }

        // Take order
        cout << "\nEnter your choice (1-5): ";
        cin >> choice;

        // Check valid input
        if (choice >= 1 && choice <= 5) {
            cout << "Enter quantity: ";
            cin >> quantity;

            int cost = prices[choice - 1] * quantity;
            total += cost;

            cout << quantity << " x " << menuItems[choice - 1] << " added to your order.\n";
        } else {
            cout << "Invalid choice! Please try again.\n";
        }

        // Ask to order again
        cout << "\nDo you want to order more? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    // Final Bill
    cout << "\n=============================\n";
    cout << "        BILL SUMMARY         \n";
    cout << "=============================\n";
    cout << "Total Amount: Rs. " << total << endl;
    cout << "Thank you for ordering! Have a great day!\n";

    return 0;
}
