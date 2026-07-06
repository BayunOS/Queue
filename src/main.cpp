#include <Arduino.h>

#include "DisplayManager.h"

void setup()
{
    Serial.begin(115200);

    displayManager.begin();

    displayManager.setBackground(SCREEN_RED);

    displayManager.setDateTime("25.07.2026","14:35");

    displayManager.setReceptionTime("15:30","16:30");
}

void loop()
{

}