#include <fstream>
int main() {
    std::ofstream testFile("test.txt");
    testFile << "Hello file!" << std::endl;
    testFile.close();
    return 0;
}
