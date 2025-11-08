
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <bits/stdc++.h>

using namespace std;

int main(){

fstream file("test.txt",ios::in | ios::binary);
string s;
if(!file.is_open()){
cerr<<"The File was not Opened"<<endl;
system("pause");
return 1;

}


getline(file,s);
cout << "The file contents are: "<< s<< endl;
system("pause");
return 0;
}
