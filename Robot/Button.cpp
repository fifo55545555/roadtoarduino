#include "Button.h"
#include <Arduino.h>


Button::Button(int buttonPin, unsigned long cooldown) {

    pin = buttonPin;
    state = false;

    pressCooldown = cooldown;
    lastPress = 0;
};

void Button::initialize() {
    pinMode(pin, INPUT);
}

bool Button::update() {
    unsigned long currentTime = millis();

    if(currentTime - lastPress >= pressCooldown){
        if(digitalRead(pin) == HIGH) {state = !state;}
        lastPress = currentTime;
    }

    return state;
}

void Button::setCooldown(unsigned long newCooldown); {
    pressCooldown = newCooldown;
}

void Button::toggle() {
    state = !state;
}

void Button::setState(bool newState) {
    state = newState;
}

bool Button::getState() {
    return state;
}
