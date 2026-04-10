#include <iostream>
#include "Cursor.h"

int main() {
    Cursor c1(100, 200);
    Cursor c2 = c1;
    Cursor c3;

    std::cout << "c1: " << c1 << std::endl;

    ++c1;
    c1++;

    std::cout << "c1 after increments: " << c1 << std::endl;

    c1.changeX(500);
    c1.changeY(600);

    std::cout << "c1 final: " << (std::string)c1 << std::endl;

    std::cout << "Enter X and Y for c3: ";
    std::cin >> c3;
    std::cout << "c3: " << c3 << std::endl;

    return 0;
}