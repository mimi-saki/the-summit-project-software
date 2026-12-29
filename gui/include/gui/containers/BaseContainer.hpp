#ifndef BASECONTAINER_HPP
#define BASECONTAINER_HPP

#include <gui_generated/containers/BaseContainerBase.hpp>
#include <gui/containers/HeaderBar.hpp>
#include <gui/containers/MenuBar.hpp>

class BaseContainer : public BaseContainerBase
{
public:
    BaseContainer();
    virtual ~BaseContainer() {}
    virtual void initialize();

    // Call this from every screen's setupScreen()
    void setPage(MenuBar::Tab tab, const char* title);

    void setTime(uint8_t hour, uint8_t minute);
    void setBattery(uint8_t percent);
};

#endif // BASECONTAINER_HPP
