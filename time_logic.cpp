//
// Created by ML103 on 2/26/2026.
//
#include <iostream>
using namespace std;

int main() {
   long number;
    cout << "Enter a large number: ";
    cin >> number; // 15100

    int y = number / 3600; // 4
    int z = (number - (y * 3600)) / 60; // 700 -> 11
    int s = (number - (y * 3600)) - (z * 60); // 40

    cout << number << " seconds is " << y << " hours " << z << " minutes " << s << " seconds" << endl;

}