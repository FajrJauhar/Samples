//
// Created by Fajr on 6/20/2025.
//

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter your Number: ";
    cin >> num;
    int div;
    cout<<"Enter your divisor: ";
    cin>>div;
    if (num%div==0) {
        cout<<"Divisible by your number"<<endl;
        return 0;

    }
    else {
        cout<<"Not Divisibly by your number"<<endl;

    }
}
