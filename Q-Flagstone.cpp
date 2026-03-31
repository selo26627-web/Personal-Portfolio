//
// Created by Salma Sayed on 30/03/2026.
//
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n, m, a;
    cin >> n >> m >> a;

    long long tiles_n = (long long) ceil((double)n / a);
    long long tiles_m = (long long) ceil((double)m / a);

    long long total_tiles = tiles_n * tiles_m;

    cout << total_tiles << endl;

    return 0;
}




