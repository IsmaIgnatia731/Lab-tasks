// ConsoleApplication8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
    using namespace std;

    // Function prototype
    int findHighest(int score1, int score2, int score3);

    int main() {
        int s1, s2, s3;
        cout << "Enter three student marks: ";
        cin >> s1 >> s2 >> s3;

        int highest = findHighest(s1, s2, s3);
        cout << "Highest mark = " << highest << endl;

        return 0;
    }

    int findHighest(int score1, int score2, int score3) {
        int maxVal = score1;
        if (score2 > maxVal) {
            maxVal = score2;
        }
        if (score3 > maxVal) {
            maxVal = score3;
        }
        return maxVal;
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
