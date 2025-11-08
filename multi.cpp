#include <iostream>
#include <windows.h>
using namespace std;

bool reversed(int a) {
    if (a%2!=0) {
        return true;
    }
    return 0;
}

int main() {
    int n;
    cout << "Enter your Number: ";
    cin >> n;
    if (reversed(n)) {
        cout<<"True"<<endl;
    }
    else {
        cout<<"False"<<endl;
    }
    return 0;
}
