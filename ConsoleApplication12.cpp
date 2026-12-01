// ConsoleApplication12.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

// Function prototypes
void displayCompanyInfo();
void getInput(string& name, double& weight, int& zone, char& delType);
double getRatePerKg(int zone);
double calculateDeliveryCharge(double weight, double ratePerKg);
double calculateExpressSurcharge(double deliveryCharge, char delType);
double calculatePackingFee(double weight);
void printReceipt(string name, double weight, int zone, char delType,
    double delCharge, double surcharge, double packingFee, double total);
bool confirmBooking();

int main() {
    displayCompanyInfo();

    string senderName;
    double weight;
    int zone;
    char delType;

    getInput(senderName, weight, zone, delType);

    double rate = getRatePerKg(zone);
    double delCharge = calculateDeliveryCharge(weight, rate);
    double surcharge = calculateExpressSurcharge(delCharge, delType);
    double packingFee = calculatePackingFee(weight);
    double total = delCharge + surcharge + packingFee;

    printReceipt(senderName, weight, zone, delType, delCharge, surcharge, packingFee, total);

    if (confirmBooking()) {
        cout << "Booking confirmed" << endl;
    }
    else {
        cout << "Booking canceled" << endl;
    }

    return 0;
}

void displayCompanyInfo() {
    cout << "====================================================\n";
    cout << "           EXPRESS COURIER SERVICES PVT LTD         \n";
    cout << "====================================================\n";
    cout << "Destination Zone Rates (per kg):\n";
    cout << "  Zone 1 (Same City)      : Rs. 100 / kg\n";
    cout << "  Zone 2 (Within Punjab)  : Rs. 180 / kg\n";
    cout << "  Zone 3 (Other Provinces): Rs. 250 / kg\n";
    cout << "Delivery Types: N (Normal - No Surcharge), E (Express - 30% Surcharge)\n";
    cout << "Packing Fee   : Rs. 50 (<= 5kg), Rs. 100 (> 5kg)\n";
    cout << "====================================================\n\n";
}

void getInput(string& name, double& weight, int& zone, char& delType) {
    cout << "Enter Sender Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Weight (0.1 to 30 kg): ";
    cin >> weight;
    while (weight < 0.1 || weight > 30.0) {
        cout << "Invalid weight! Must be between 0.1 and 30 kg. Re-enter: ";
        cin >> weight;
    }

    cout << "Enter Destination Zone (1, 2, or 3): ";
    cin >> zone;
    while (zone < 1 || zone > 3) {
        cout << "Invalid zone! Must be 1, 2, or 3. Re-enter: ";
        cin >> zone;
    }

    cout << "Enter Delivery Type (N for Normal, E for Express): ";
    cin >> delType;
    delType = toupper(delType);
    while (delType != 'N' && delType != 'E') {
        cout << "Invalid delivery type! Must be N or E. Re-enter: ";
        cin >> delType;
        delType = toupper(delType);
    }
}

double getRatePerKg(int zone) {
    if (zone == 1) return 100.0;
    if (zone == 2) return 180.0;
    return 250.0; // Zone 3
}

double calculateDeliveryCharge(double weight, double ratePerKg) {
    return weight * ratePerKg;
}

double calculateExpressSurcharge(double deliveryCharge, char delType) {
    if (delType == 'E') {
        return deliveryCharge * 0.30;
    }
    return 0.0;
}

double calculatePackingFee(double weight) {
    if (weight <= 5.0) {
        return 50.0;
    }
    return 100.0;
}

void printReceipt(string name, double weight, int zone, char delType,
    double delCharge, double surcharge, double packingFee, double total) {
    cout << "\n------------------ RECEIPT ------------------\n";
    cout << "Sender: " << name << endl;
    cout << "Weight: " << weight << " kg (Zone " << zone << ", "
        << (delType == 'E' ? "Express" : "Normal") << ")" << endl;
    cout << "Delivery Charge: Rs. " << delCharge << endl;
    if (delType == 'E') {
        cout << "Express Surcharge: Rs. " << surcharge << endl;
    }
    cout << "Packing Fee: Rs. " << packingFee << endl;
    cout << "Total: Rs. " << total << endl;
    cout << "---------------------------------------------\n";
}

bool confirmBooking() {
    char confirm;
    cout << "Confirm booking (Y/N)? ";
    cin >> confirm;
    confirm = toupper(confirm);
    while (confirm != 'Y' && confirm != 'N') {
        cout << "Invalid response! Enter Y or N: ";
        cin >> confirm;
        confirm = toupper(confirm);
    }
    return (confirm == 'Y');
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
