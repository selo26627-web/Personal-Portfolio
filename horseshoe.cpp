//
// Created by Salma Sayed on 29/03/2026.
//
#include <iostream>
using namespace std;

int main() {
    int s1, s2, s3, s4;
    cin >> s1 >> s2 >> s3 >> s4;

    int count = 4; // نفترض كل الألوان مختلفة
    if (s1 == s2 || s1 == s3 || s1 == s4) count--;
    if (s2 == s3 || s2 == s4) count--;
    if (s3 == s4) count--;

    int min_to_buy = 4 - count;
    cout << min_to_buy << endl;
}