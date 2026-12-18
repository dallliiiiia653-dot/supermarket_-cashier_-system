#include <iostream>
using namespace std;

int main() {
    string products[5] = {"milk", "bread", "eggs", "rice", "cheese"};
    int prices[5] = {30, 15, 25, 50, 60};

    cout << "Welcome to Supermarket!" << endl;
    cout << "Available products:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << products[i] << " - " << prices[i] << " EGP" << endl;
    }

    int total = 0;
    string choice;
    while (true) {
        cout << "\nEnter product name or 'done' to finish: ";
        cin >> choice;
        if (choice == "done") break;

        bool found = false;
        for (int i = 0; i < 5; i++) {
            if (products[i] == choice) {
                int qty;
                cout << "How many " << choice << "? ";
                cin >> qty;
                total += prices[i] * qty;
                cout << "Added! Current total: " << total << " EGP" << endl;
                found = true;
            }
        }
        if (!found) cout << "Product not found!" << endl;
    }

    cout << "\nTotal to pay: " << total << " EGP" << endl;
    cout << "Thank you for shopping!" << endl;
    return 0;
}
