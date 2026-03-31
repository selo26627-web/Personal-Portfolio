//
// Created by Salma Sayed on 30/03/2026.
//
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int hundreds = N / 100;
    int units = N % 10;

    if (hundreds == units) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

    return 0;
}
