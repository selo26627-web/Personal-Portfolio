//
// Created by Salma Sayed on 30/03/2026.
//
#include <iostream>
using namespace std;

int main() {
    int A ,B;
    cin >> A >> B;
    if (A+B >A*B||A+B>A-B) {
        cout << A+B << endl;
    }else if (A*B>A-B||A*B>A+B) {
        cout << A*B << endl;
    }else if (A-B>A*B||A-B>A+B) {
        cout << A-B << endl;
    }
}