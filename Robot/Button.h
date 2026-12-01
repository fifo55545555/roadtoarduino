#ifndef BUTTON_H
#define BUTTON_H

class Button {
    private:
        int pin;
        bool state;

    public:
        Button(int buttonPin);
        void initialize();
        bool update();

        void toggle();
        void setState(bool newState);
        void getState();

};

#endif
