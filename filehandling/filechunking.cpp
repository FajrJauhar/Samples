#include <iostream>
#include <fstream>
#include<cstdlib>
#include <bits/stdc++.h>

using namespace std;
int main(){
const std::size_t chunksize= 1024  * 1024;
char* buffer = new char[chunksize];
std::string chunkName="chunk";
std::string fullChunkName;
int counter=0;
std::ifstream file("test.txt", std::ios::binary|std::ios::ate);
std::streamsize size=file.tellg();
file.seekg(0,std::ios::beg);
if(!file.is_open()){
cerr<<"The file did not open correctly"<<endl;
system("pause");
return 1;
}
while(!file.eof()){

fullChunkName.clear();
fullChunkName.append(chunkName);
fullChunkName.append(".");

char intBuf[10];
fullChunkName.append(std::to_string(counter));
fullChunkName.append(intBuf);
std::ofstream output(fullChunkName,ios::out|ios::trunc|ios::binary);
if(output.is_open()){
file.read(buffer,chunksize);
output.write(buffer,file.gcount());
output.close();
counter++;
}
}
}