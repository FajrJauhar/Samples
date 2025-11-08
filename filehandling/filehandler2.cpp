
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <bits/stdc++.h>
#include <cstring>

using namespace std;

int main(){

fstream file("test.txt",ios::in | ios::binary);

if(!file.is_open()){
cerr<<"The File was not Opened"<<endl;
system("pause");
return 1;
}
size strlength = str.length();
file.read(reinterpret_cast<char*>(&strLength), sizeof(strLength));)
char* buffer = new char[strLength + 1];
file.read(buffer,strLength);
buffer[strLength]='\0';
}