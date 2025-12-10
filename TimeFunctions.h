#pragma once
#include "TimeExceptions.h"
#include <stdexcept>


//без специфікації виключень
int toSecondsA(int hours, int minutes);

//зі специфікацією throw()
int toSecondsB(int hours, int minutes) throw();

//з конкретним стандартним виключенням
int toSecondsC(int hours, int minutes) throw(std::invalid_argument);

//з власним виключенням
int toSecondsD(int hours, int minutes) throw(TimeException3);
