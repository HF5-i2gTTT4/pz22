#include <iostream>
#include <string>
using namespace std;
int main() {
    setlocale(0, "");
    // 1. INT
    int arrInt[10] = { 1, 20, 32, 4, 1, 2, 2, 54, 23, 0 };
    std::cout << "[ + ] Массив INT:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrInt[" << i << "] | значение: " << arrInt[i] << std::endl;
    }
    std::cout << std::endl;

    // 2. SHORT
    short arrShort[10] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };
    std::cout << "[ + ] Массив SHORT:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrShort[" << i << "] | значение: " << arrShort[i] << std::endl;
    }
    std::cout << std::endl;

    // 3. LONG
    long arrLong[10] = { 1000, 2000, 3000, 4000, 5000, 6000, 7000, 8000, 9000, 10000 };
    std::cout << "[ + ] Массив LONG:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrLong[" << i << "] | значение: " << arrLong[i] << std::endl;
    }
    std::cout << std::endl;

    // 4. FLOAT
    float arrFloat[10] = { 1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.0f };
    std::cout << "[ + ] Массив FLOAT:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrFloat[" << i << "] | значение: " << arrFloat[i] << std::endl;
    }
    std::cout << std::endl;

    // 5. DOUBLE
    double arrDouble[10] = { 1.11, 2.22, 3.33, 4.44, 5.55, 6.66, 7.77, 8.88, 9.99, 10.0 };
    std::cout << "[ + ] Массив DOUBLE:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrDouble[" << i << "] | значение: " << arrDouble[i] << std::endl;
    }
    std::cout << std::endl;

    // 6. CHAR
    char arrChar[10] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j' };
    std::cout << "[ + ] Массив CHAR:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrChar[" << i << "] | значение: " << arrChar[i] << std::endl;
    }
    std::cout << std::endl;

    // 7. BOOL
    bool arrBool[10] = { true, false, true, false, true, false, true, false, true, false };
    std::cout << "[ + ] Массив BOOL:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrBool[" << i << "] | значение: " << arrBool[i] << std::endl;
    }
    std::cout << std::endl;

    // 8. STRING
    std::string arrString[10] = { "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten" };
    std::cout << "[ + ] Массив STRING:" << std::endl;
    for (int i = 0; i < 10; ++i) {
        std::cout << "[ + ] arrString[" << i << "] | значение: " << arrString[i] << std::endl;
    }
    int _;
    cin >> _;
    return 0;
}
