#include <iostream>
#include <windows.h>
#include "TimeFunctions.h"

int main() {
    
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int h, m;

    std::cout << "Введіть години: ";
    std::cin >> h;

    std::cout << "Введіть хвилини: ";
    std::cin >> m;

    std::cout << "\n=== Перетворення у секунди ===\n";

    //без специфікації виключень
    try {
        std::cout << "Результат A: " << toSecondsA(h, m) << " сек\n";
    }
    catch (TimeException1&) {
        std::cout << "Помилка A: некоректні години або хвилини (TimeException1)\n";
    }

    //зі специфікацією throw()
    try {
        std::cout << "Результат B: " << toSecondsB(h, m) << " сек\n";
    }
    catch (...) {
        std::cout << "Помилка B: виникло невідоме виключення\n";
    }

    //стандартне виключення
    try {
        std::cout << "Результат C: " << toSecondsC(h, m) << " сек\n";
    }
    catch (std::invalid_argument& e) {
        std::cout << "Помилка C: " << e.what() << "\n";
    }

    //власне виключення, спадкоємець std::exception
    try {
        std::cout << "Результат D: " << toSecondsD(h, m) << " сек\n";
    }
    catch (TimeException3& e) {
        std::cout << "Помилка D (власне виключення): " << e.what() << "\n";
    }

    return 0;
}

