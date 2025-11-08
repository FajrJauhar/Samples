#include<iostream>
using namespace std;

int square(int n){
    int a=n*2;
    cout<<"The Square is "<<a<<endl;
    return 0;
}

int main(){
    int num;
    cout<<"Enter your number: ";
    cin>>num;
    square(num);
    return 0;
}