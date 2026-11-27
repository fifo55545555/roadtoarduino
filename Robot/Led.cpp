#include "Led.h"
#include <Arduino.h>

Led::Led(int ledPinRed, int ledPinGreen, int ledPinBlue) {
    pinRed = ledPinRed;
    pinGreen = ledPinGreen;
    pinBlue = ledPinBlue;

    state = false;

    red = 255;
    green = 255;
    blue = 255;

    blink = false;
    toggleInterval = 500;
    lastToggletime = 0;
}

void initialize() {
    pinMode(pinRed, OUTPUT); analogWrite(pinRed, 0);
    pinMode(pinGreen, OUTPUT); analogWrite(pinGreen, 0);
    pinMode(pinBlue, OUTPUT); analogWrite(pinBlue, 0);
}

void Led::setColor(byte redColor, byte greenColor, byte blueColor){
    red = redColor; green = greenColor; blue = blueColor;
}

void Led::setState(bool ledState) {
    state = ledState;
}

void Led::setBlink(unsigned long interval, bool blinkState){
    blink = blinkState;
    toggleInterval = interval;
}

void Led::toggle() {
    state = !state
}

// the state and colors are set however during the loop but led is lit only at the end
void Led::update() {
    unsigned long currentTime = milis();

    if(blink){
        if (currentTime - lastToggletime >= toggleInterval) {
        toggle()
        }
    }

    analogWrite(pinRed, state ? red : 0);
    analogWrite(pinGreen, state ? green : 0);
    analogWrite(pinBlue, state ? blue : 0);
}
