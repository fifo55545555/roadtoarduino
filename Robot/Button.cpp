Button::Button(int buttonPin) {

    pin = buttonPin;
    state = false;
};

void Button::initialize() {}

bool Button::update() {return false;}

void Button::toggle() {}

void Button::setState(bool newState) {}

void Button::getState() {}
