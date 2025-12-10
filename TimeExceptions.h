#pragma once
#include <exception>
#include <string>

//порожній клас
class TimeException1 {};

//незалежний клас з полями
class TimeException2 {
public:
    int hours;
    int minutes;
    TimeException2(int h, int m) : hours(h), minutes(m) {}
};

//спадкоємець від стандартного виключення
class TimeException3 : public std::exception {
    std::string message;
public:
    TimeException3(const std::string& msg) : message(msg) {}
    const char* what() const noexcept override {
        return message.c_str();
    }
};

