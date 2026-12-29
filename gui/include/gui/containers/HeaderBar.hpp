#ifndef HEADERBAR_HPP
#define HEADERBAR_HPP

#include <gui_generated/containers/HeaderBarBase.hpp>

class HeaderBar : public HeaderBarBase
{
public:
    HeaderBar();
    virtual ~HeaderBar() {}
    virtual void initialize();

    void setTitle(const char* title);
    void setTime(uint8_t hour, uint8_t minute);
    void setBattery(uint8_t percent);
};

#endif // HEADERBAR_HPP
