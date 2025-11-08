#include <winsock2.h>
#include <ws2tcpip.h>
#include <iostream>

#pragma comment(lib, "Ws2_32.lib")

int main() {
    WSADATA wsaData;
    if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
        std::cout << "Winsock initialization failed!" << std::endl;
        return 1;
    }
    std::cout << "Winsock is supported!" << std::endl;
    WSACleanup();
    return 0;
}
