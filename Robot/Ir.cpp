#include "Ir.h"
#include <arduino>

Ir::Ir(int LOpin, int LIpin, int MMpin, int RIpin, int ROpin, int treshold){
    pinLO = LOpin;
    lo = false;

    pinLI = LIpin;
    li = false;

    pinMM = MMpin;
    mm = false;

    pinRI = RIpin;
    ri = false;

    pinRO = ROpin;
    ro = false;

    iRTreshold = treshold;
}

void Ir::initialize() {
    pinMode(pinLO, INPUT);
    pinMode(pinLI, INPUT);
    pinMode(pinMM, INPUT);
    pinMode(pinRI, INPUT);
    pinMode(pinRO, INPUT);
}

void Ir::update() {
    lo = analogRead(pinLO) >= iRTreshold;
    li = analogRead(pinLI) >= iRTreshold;
    mm = analogRead(pinMM) >= iRTreshold;
    ri = analogRead(pinRI) >= iRTreshold;
    ro = analogRead(pinRO) >= iRTreshold;
}
