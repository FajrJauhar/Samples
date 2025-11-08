#include <iostream>

using namespace std;
int main(){
    String age;
    cout<<"Please enter your age"<<endl;
    cin>>age;
    if((int)age==22){
            cout<<"You can vote"<<endl;
    }
    else{
        cout<<"You cannot vote"<<endl;
    }
    return 0;
}
