#pragma once

#include <Arduino.h>
#include "LGFX_ST7789.h"

enum ScreenColor
{
    SCREEN_RED,
    SCREEN_GREEN,
    SCREEN_YELLOW
};

class DisplayManager
{
public:

    void begin();

    void update();

    void setBackground(ScreenColor color);

    void setReceptionTime(String from,String to);

    void setDateTime(String date,String time);

    void drawQueue();

    void queueAdd(String name);

    void queueEntered(String name);

    void queueRemove(String name);

private:

    void drawHeader();

    void drawCenter();

    void drawQueueArea();

};

extern DisplayManager displayManager;