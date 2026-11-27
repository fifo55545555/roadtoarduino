#ifndef IR_H
#define IR_H

class Ir {
    private:
        int pinLO;
        bool lo;

        int pinLI;
        bool li;

        int pinMM;
        bool mm;

        int pinRI;
        bool ri;

        int pinRO;
        bool ro;

        int treshold;

    public:
        Ir(int LOpin, int LIpin, int MMpin, int RIpin, int ROpin, int treshold);
        void initialize();
        void update();
        void getActiveSensorsByInt();
        void getTAS();
};

#endif
