#include <gui/containers/HeaderBar.hpp>
#include <touchgfx/Unicode.hpp>

HeaderBar::HeaderBar()
{
}

void HeaderBar::initialize()
{
    HeaderBarBase::initialize();
    setBattery(100); // show one battery image until the real level is set
}

void HeaderBar::setTitle(const char* title)
{
    touchgfx::Unicode::strncpy(headerTitleBuffer, title, HEADERTITLE_SIZE - 1);
    headerTitleBuffer[HEADERTITLE_SIZE - 1] = 0;
    headerTitle.invalidate();
}

void HeaderBar::setTime(uint8_t hour, uint8_t minute)
{
    headerTime.setTime24Hour(hour, minute, 0);
}

void HeaderBar::setBattery(uint8_t percent)
{
    batteryEmpty.setVisible(percent <= 5);
    batteryLow.setVisible(percent > 5 && percent <= 33);
    batteryMedium.setVisible(percent > 33 && percent <= 66);
    batteryFull.setVisible(percent > 66);
    batteryIndicator.invalidate();
}
