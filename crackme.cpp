//ALL THE REQUIRED LIBRARIES
#include <iostream>
#include <cstring>
#include <string.h>
#include <windows.h>
using namespace std;

//FUNCTION DEFINITION
bool getpass(string a){
	string password="password";
	if(password==a){
		return true;
	}
	else{
		return false;
	}
}

//MAIN FUNCTION
int main(){
	string Pass;
	cout<<"Welcome to REVERSE-ENGINEERING 101"<<endl;
	Sleep(3000);
	cout<<"Please type in password: "<<endl;
	cin >>Pass;
	if(getpass(Pass)){//FUNCTION CALL
		Sleep(1000);
		cout<<"ACCESS GRANTED"<<endl;
		system("pause");//KEEP TERMINAL ALIVE
	}
	else{
		Sleep(1000);
		cout<<"ACCESS DENIED"<<endl;
		system("pause");
	}
	return 0;
	}