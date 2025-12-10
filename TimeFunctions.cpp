#include "TimeFunctions.h"

// Варіант A
int toSecondsA(int hours, int minutes) {
    if (hours < 0 || minutes < 0 || minutes > 59)
        throw TimeException1();
    return hours * 3600 + minutes * 60;
}

// Варіант B
int toSecondsB(int hours, int minutes) throw() {
    
    return hours * 3600 + minutes * 60;
}

// Варіант C
int toSecondsC(int hours, int minutes) throw(std::invalid_argument) {
    if (hours < 0) throw std::invalid_argument("Години не можуть бути від'ємними");
    if (minutes < 0 || minutes > 59) throw std::invalid_argument("Хвилини повинні бути від 0 до 59");
    return hours * 3600 + minutes * 60;
}

// Варіант D
int toSecondsD(int hours, int minutes) throw(TimeException3) {
    if (hours < 0 || minutes < 0 || minutes > 59)
        throw TimeException3("Некоректні години або хвилини");
    return hours * 3600 + minutes * 60;
}
