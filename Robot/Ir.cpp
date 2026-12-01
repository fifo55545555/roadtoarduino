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
};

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

int Ir::getActiveSensorsByInt() {
    if(lo && li) {return -3;}
    if(li && mm) {return -1;}
    if(mm && ri) {return 1; }
    if(ri && ro) {return 3; }

    if(lo) {return -4;}
    if(li) {return -2;}
    if(mm) {return 0; }
    if(ri) {return 2; }
    if(ro) {return 4; }
}

int Ir::getTAS(){
    int tas = 0;

    if(lo) {tas++;}
    if(li) {tas++;}
    if(mm) {tas++;}
    if(ri) {tas++;}
    if(ro) {tas++;}

    return tas;
}
