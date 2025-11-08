#include <windows.h>
#include <iostream>

using namespace std;

int main(){

cout<<"Please enter your keys to know which are they" << endl;

while(true){
for (int i=0;i<256;++i){
if(GetAsyncKeyState(i)& 0x8000){

char keychar=static_cast<char>(i);
cout<< "Pressed key:" <<keychar<<endl;
}
}
Sleep(100);
}
return 0;
}