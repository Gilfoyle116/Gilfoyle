#include <iostream>
using namespace std;

int main() {
    int category, item;
    float sum = 0.0, price = 0.0;
    int total_cup = 0;
    char size, choice = 'Y';

    while (choice == 'Y' || choice == 'y') {
        int quantity = 0;
        bool is_valid = false;

        cout << "Please enter a category which you want to choice: " << endl;
        cout << "1. Signature Coffee, including: Coconut_Latte, Velvet_Latte, Americano" << endl;
        cout << "2. Refreshers & Tea, including: Jasmine_Light_Milk_Tea, Grapefruit_Sparkling_Cold_Brew, Matcha_Exfreezo" << endl;
        cin >> category;

        if (category == 1) {
            cout << "1. Coconut_Latte (18.00)" << endl;
            cout << "2. Velvet_Latte  (19.00)" << endl;
            cout << "3. Americano     (14.00)" << endl;
            cin >> item;
            if (item == 1) {price=18.00; is_valid=true;}
            else if (item == 2) {price=19.00; is_valid=true;}
            else if (item == 3) {price=14.00; is_valid=true;}
            else {cout << "illegal number" << endl;}
        }
        else if (category == 2) {
            cout << "1. Jasmine_Light_Milk_Tea         (16.00)" << endl;
            cout << "2. Grapefruit_Sparkling_Cold_Brew (20.00)" << endl;
            cout << "3. Matcha_Exfreezo                (22.00)" << endl;
            cin >> item;
            if (item == 1) {price=16.00; is_valid=true;}
            else if (item == 2) {price=20.00; is_valid=true;}
            else if (item == 3) {price=22.00; is_valid=true;}
            else {cout << "illegal number" << endl;}
        }
        else {
            cout << "illegal category" << endl;
        }

        if (is_valid) {
            cout << "Please enter the size you want to drink: " << endl;
            cout << "R is normal, L is plus (+3 RMB)" << endl;
            cin >> size;
            if (size == 'L' || size == 'l') {
                price += 3.0;
            } else if (size != 'R' && size != 'r') {
                cout << "Illegal size, use R as default" << endl;
            }

            while (quantity < 1) {
                cout << "Enter Quantity: ";
                cin >> quantity;
                if (quantity <= 0) {
                    cout << "None cup, please input again" << endl;
                }
            }
            float subsum = price * quantity;
            sum += subsum;
            total_cup += quantity;
            cout << "This item subtotal: " << subsum << endl;
        }

        cout << "If you want to order other cups, please enter 'Y' or 'y' to continue, others to exit: ";
        cin >> choice;
    }

    cout << endl;
    cout << "Total cups: " << total_cup << endl;
    cout << "Total price: " << sum << endl;
    return 0;
}
