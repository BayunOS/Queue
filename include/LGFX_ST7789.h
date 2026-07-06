#pragma once

#include <LovyanGFX.hpp>

class LGFX : public lgfx::LGFX_Device
{
    lgfx::Panel_ST7789 _panel;
    lgfx::Bus_SPI _bus;
    lgfx::Light_PWM _light;

public:

    LGFX()
    {
        // SPI
        {
            auto cfg = _bus.config();

            cfg.spi_host = VSPI_HOST;
            cfg.spi_mode = 0;

            cfg.freq_write = 40000000;
            cfg.freq_read  = 16000000;

            cfg.pin_sclk = 18;
            cfg.pin_mosi = 23;
            cfg.pin_miso = 19;
            cfg.pin_dc   = 2;

            _bus.config(cfg);
            _panel.setBus(&_bus);
        }

        // Дисплей
        {
            auto cfg = _panel.config();

            cfg.pin_cs  = 5;
            cfg.pin_rst = 4;
            cfg.pin_busy = -1;

            cfg.panel_width  = 240;
            cfg.panel_height = 320;

            cfg.offset_x = 0;
            cfg.offset_y = 0;

            _panel.config(cfg);
        }

        // Подсветка
        {
            auto cfg = _light.config();

            cfg.pin_bl = -1;

            _light.config(cfg);
            _panel.setLight(&_light);
        }

        setPanel(&_panel);
    }
};