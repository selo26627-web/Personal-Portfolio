//
// Created by Salma Sayed on 30/03/2026.
//
#include <iostream>
using namespace std;

int main() {
    int A , B;

    cin >> A >> B;
    if (A > 0 && B == 0) {
        cout << "Gold" << endl;
    }else if (A == 0 && B > 0) {
        cout << "Silver" << endl;
    }else if (A > 0 && B > 0) {
        cout << "Alloy" << endl;
    }
}