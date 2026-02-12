#ifndef CLOCKDISPLAY_H
#define CLOCKDISPLAY_H

#include "class6_1NumberDisplay.h"

class ClockDisplay {
private:
    NumberDisplay hours;
    NumberDisplay minutes;
    NumberDisplay seconds;

public:
    void printTime();
    ClockDisplay();
    void start();
};

#endif
