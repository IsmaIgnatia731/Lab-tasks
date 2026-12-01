// ConsoleApplication5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
    using namespace std;

    int main() {
        int exceedCount = 0;
        double totalAllRoomsBill = 0.0;

        for (int i = 1; i <= 8; i++) {
            double units;
            cout << "Enter units consumed for Room " << i << ": ";
            cin >> units;

            // Input validation: units must non-negative
            while (units < 0) {
                cout << "Invalid units! Units cannot be negative. Enter again for Room " << i << ": ";
                cin >> units;
            }

            // Bill calculation
            double bill = 0.0;
            if (units <= 100) {
                bill = units * 22;
            }
            else {
                bill = (100 * 22) + ((units - 100) * 30);
            }

            cout << "Bill for Room " << i << ": Rs. " << bill << "\n\n";

            totalAllRoomsBill += bill;
            if (bill > 3000) {
                exceedCount++;
            }
        }

        cout << "-------------------------------------------\n";
        cout << "Total bill for all 8 rooms: Rs. " << totalAllRoomsBill << endl;
        cout << "Number of rooms with bill exceeding Rs. 3000: " << exceedCount << endl;

        return 0;
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
