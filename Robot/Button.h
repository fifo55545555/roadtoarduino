#ifndef BUTTON_H
#define BUTTON_H

class Button {
    private:
        int pin;
        bool state;

        unsigned long pressCooldown;
        unsigned long lastPress;

    public:
        Button(int buttonPin, unsigned long pressCooldown);
        void initialize();
        bool update();

        void setCooldown(unsigned long newCooldown);

        void toggle();
        void setState(bool newState);
        bool getState();

};

#endif
