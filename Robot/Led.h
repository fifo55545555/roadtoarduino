#ifndef LED_H
#define LED_H

class Led {

    private:
        int pinRed;
        int pinGreen;
        int pinBlue;
        bool state;

        int red;
        int green;
        int blue;

        bool blink;
        unsigned long toggleInterval;
        unsigned long lastToggletime;

    public:
        Led(int ledPinRed, int ledPinGreen, int ledPinBlue);
        void setColor(int redColor, int greenColor, int blueColor );
        void setState(bool ledState);
        void setBlink(unsigned long interval, bool blinkState);

        void initialize();
        void toggle();
        void update();
};

#endif
