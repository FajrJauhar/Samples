#include <winsock2.h>
#include <ws2tcpip.h>
#include <iostream>

// Link with Ws2_32.lib
#pragma comment(lib, "Ws2_32.lib")

int main() {
    WSADATA wsaData;
    struct addrinfo *result = nullptr;

    // Initialize Winsock
    if (WSAStartup(MAKEWORD(2, 2), &wsaData) != 0) {
        std::cerr << "WSAStartup failed." << std::endl;
        return 1;
    }

    // Use getaddrinfo to retrieve address information
    if (getaddrinfo("www.example.com", "80", nullptr, &result) != 0) {
        std::cerr << "getaddrinfo failed." << std::endl;
        WSACleanup();
        return 1;
    }

    // Free the memory allocated by getaddrinfo
    freeaddrinfo(result);

    // Cleanup Winsock
    WSACleanup();

    return 0;
}
Key Points:
Headers: Include <winsock2.h> and <ws2tcpip.h> for networking functions.
Linking: Use #pragma comment(lib, "Ws2_32.lib") to link the Winsock library.
Initialization: Call WSAStartup before using any Winsock functions.
Cleanup: Always call freeaddrinfo to release memory and WSACleanup to clean up Winsock resources.
This code demonstrates how to declare and use freeaddrinfo properly in a Windows environment.



int main() {
    struct addrinfo hints, *res;

    // Clear the hints structure
    std::memset(&hints, 0, sizeof(hints));
    hints.ai_family = AF_INET;       // IPv4
    hints.ai_socktype = SOCK_STREAM; // TCP

    // Get address information
    int status = getaddrinfo("example.com", "80", &hints, &res);
    if (status != 0) {
        std::cerr << "getaddrinfo error: " << gai_strerror(status) << std::endl;
        return 1;
    }

    // Use the addrinfo structure (res) here...

    // Free the allocated memory
    freeaddrinfo(res);

    return 0;
}
