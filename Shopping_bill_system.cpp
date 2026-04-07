#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "===== Shopping Billing System =====\n";
    cout << "Enter number of items: ";
    cin >> n;

    string name[50];
    int qty[50];
    float price[50];
    float total[50];

    float grandTotal = 0;

    // Input
    for (int i = 0; i < n; i++) {
        cout << "\nItem " << i + 1 << endl;

        cout << "Enter item name: ";
        cin >> name[i];

        cout << "Enter quantity: ";
        cin >> qty[i];

        cout << "Enter price: ";
        cin >> price[i];

        total[i] = qty[i] * price[i];
        grandTotal += total[i];
    }

    // Output Bill
    cout << "\n===== BILL =====\n";
    cout << "Item\tQty\tPrice\tTotal\n";

    for (int i = 0; i < n; i++) {
        cout << name[i] << "\t" 
             << qty[i] << "\t" 
             << price[i] << "\t" 
             << total[i] << endl;
    }

    cout << "\nGrand Total = " << grandTotal << endl;

    // Discount
    if (grandTotal > 1000) {
        float discount = grandTotal * 0.10;
        cout << "Discount = " << discount << endl;
        cout << "Final Amount = " << grandTotal - discount << endl;
    }

    cout << "\nThank You!\n";

    return 0;
}
