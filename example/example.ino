#include <Neza74HC595.hpp>

Neza74HC595<1> shift(23, 5, 18); // Serial data, clock, latch pins

void setup() {
    shift.setAllHigh();
    delay(1000);
    shift.setAllLow();
}

void loop() {
    shift.set(5, HIGH);
    delay(500);
    shift.set(5, LOW);
    delay(500);
}
