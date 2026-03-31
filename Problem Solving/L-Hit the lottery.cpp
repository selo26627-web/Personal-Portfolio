//
// Created by Salma Sayed on 30/03/2026.
//
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long bills = 0;

    bills += n / 100;
    n = n % 100;

    bills += n / 20;
    n = n % 20;

    bills += n / 10; 
    n = n % 10;

    bills += n / 5;
    n = n % 5;

    bills += n;

    cout << bills << endl;

    return 0;
}