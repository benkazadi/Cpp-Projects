#include <iostream>
#include <string>
#include <vector>
using namespace std;

int checkDigit(string number);

int main() {
    int quit;
    string number;
    cout << "Enter a number: ";
    cin >> number;
    checkDigit(number);
    cout << "\nCTRL + C to quit";
    cin >> quit;
    return 0;
}

int checkDigit(string number) {
    int sum = 0;
    int modulus;
    vector <int>weights = {};
    for (int i = number.length(); i > 0; i--) {
        weights.push_back(i + 1);
    }
    for (int j = 0; j < number.length(); j++) {
        int digit = number[j] - '0';
        int value = digit * weights[j];
        sum += value;
    }
    modulus = sum % 11;
    int checkDigit = 11 - modulus;
    cout << checkDigit;
    return 1;
}