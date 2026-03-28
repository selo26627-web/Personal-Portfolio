//
// Created by Salma Sayed on 28/03/2026.
//
#include <iostream>
using namespace std;
int main() {
    int n_grade;
    cin>>n_grade;

    int sum = 0;
    int arr[n_grade];

    int avg = 0;

    for(int i = 0 ; i < n_grade ; i++) {

        cin>>arr[i];
        sum = arr[i] + sum;
        avg = sum/n_grade;
    }cout<<"Average grade is: "<<avg<<endl;


}