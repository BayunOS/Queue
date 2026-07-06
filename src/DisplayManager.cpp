#include "DisplayManager.h"
#include "Colors.h"
#include "Config.h"

LGFX lcd;

DisplayManager displayManager;

String receptionFrom="15:30";
String receptionTo="16:30";

String currentDate="01.01.2026";
String currentTime="00:00";

ScreenColor currentColor=SCREEN_RED;

void DisplayManager::begin()
{
    lcd.init();

    lcd.setRotation(1);

    drawHeader();

    drawCenter();

    drawQueueArea();
}

void DisplayManager::update()
{

}

void DisplayManager::setBackground(ScreenColor color)
{
    currentColor=color;

    uint16_t c=COLOR_RED;

    switch(color)
    {
        case SCREEN_GREEN:

            c=COLOR_GREEN;

        break;

        case SCREEN_YELLOW:

            c=COLOR_YELLOW;

        break;

        default:

            c=COLOR_RED;

    }

    lcd.fillScreen(c);

    drawHeader();

    drawCenter();

    drawQueueArea();
}

void DisplayManager::setReceptionTime(String from,String to)
{
    receptionFrom=from;

    receptionTo=to;

    drawCenter();
}

void DisplayManager::setDateTime(String date,String time)
{
    currentDate=date;

    currentTime=time;

    drawHeader();
}

void DisplayManager::drawHeader()
{
    lcd.fillRect(0,0,320,30,COLOR_HEADER);

    lcd.setTextColor(TFT_WHITE);

    lcd.setTextSize(2);

    lcd.drawString(currentDate,5,6);

    lcd.drawRightString(currentTime,315,6,2);
}

void DisplayManager::drawCenter()
{
    lcd.setTextColor(TFT_WHITE);

    lcd.setTextSize(3);

    lcd.drawCenterString(PROJECT_NAME,160,70,2);

    lcd.setTextSize(2);

    lcd.drawCenterString("Hi bro",160,120,2);

    lcd.drawCenterString(receptionFrom+" - "+receptionTo,160,155,2);
}

void DisplayManager::drawQueueArea()
{

}

void DisplayManager::drawQueue()
{

}

void DisplayManager::queueAdd(String name)
{

}

void DisplayManager::queueEntered(String name)
{

}

void DisplayManager::queueRemove(String name)
{

}