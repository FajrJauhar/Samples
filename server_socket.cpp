
#define _WIN32_WINNT 0x0A00

#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <stdlib.h>
#include <stdio.h>
#include <iostream>

#pragma comment (lib,"Ws2_32.lib")

#define DEFAULT_PORT "8080"
#define DEFAULT_BUFLEN 512

int main (){
WSADATA wsaData;
int iResult;
SOCKET ListenSocket = INVALID_SOCKET;
SOCKET ClientSocket = INVALID_SOCKET;

struct addrinfo *result = NULL;
struct addrinfo hints;

iResult = WSAStartup(MAKEWORD(2,2),&wsaData);
if(iResult!=0){
printf("WSAStartup failed:%d\n", iResult);
return 1;
}

ZeroMemory(&hints,sizeof(hints));
hints.ai_family=AF_INET;
hints.ai_socktype=SOCK_STREAM;
hints.ai_protocol=IPPROTO_TCP;
hints.ai_flags=AI_PASSIVE;
getaddrinfo(NULL,DEFAULT_PORT,&hints,&result);
if (iResult != 0) {
    printf("getaddrinfo failed: %d\n", iResult);
    WSACleanup();
    return 1;
}

ListenSocket= socket(result->ai_family,result->ai_socktype,result->ai_protocol);
if(ListenSocket ==INVALID_SOCKET){
printf("Error at socket(): %d\n",WSAGetLastError());
freeaddrinfo(result);
WSACleanup();
return 1;
}
iResult=bind(ListenSocket,result->ai_addr,(int)result->ai_addrlen);
if(iResult ==SOCKET_ERROR){
printf("Bind Failed with Error: %d\n",WSAGetLastError());
freeaddrinfo(result);
closesocket(ListenSocket);
WSACleanup;
return 1;
}
freeaddrinfo(result);
if(listen(ListenSocket, SOMAXCONN)==SOCKET_ERROR){
printf("Listen Failed with Error: %d\n",WSAGetLastError());
closesocket(ListenSocket);
WSACleanup;
return 1;
}



ClientSocket = accept(ListenSocket,NULL,NULL);
if(ClientSocket==INVALID_SOCKET){
printf("Accept Failed: %d\n",WSAGetLastError());
closesocket(ListenSocket);
WSACleanup();
return 1;
}
closesocket(ListenSocket);
printf("Connection successful");

char recvbuf[DEFAULT_BUFLEN];
int iSendResult;
int recvbuflen=DEFAULT_BUFLEN;
do{
iResult=recv(ClientSocket,recvbuf,recvbuflen,0);
if(iResult>0){
printf("Bytes of data recieved: %d\n",iResult);
iSendResult=send(ClientSocket,recvbuf,iResult,0);
if(iSendResult==SOCKET_ERROR){
printf("Send Failed: %d\n",WSAGetLastError());
closesocket(ClientSocket);
WSACleanup();
return 1;
}
printf("Bytes sent: %d\n",iSendResult);
}else if(iResult==0){
printf("Connection closing....\n");
}
else{
printf("Recieving Failed: %d\n",WSAGetLastError());
closesocket(ClientSocket);
WSACleanup;
return 1;
}
}while (iResult>0);
iResult=shutdown(ClientSocket,SD_SEND);
if(iResult==SOCKET_ERROR){
printf("Shutdown Failed: %d\n",WSAGetLastError());
closesocket(ClientSocket);
WSACleanup;
return 1;
}
closesocket(ClientSocket);
WSACleanup;
return 0;
}


