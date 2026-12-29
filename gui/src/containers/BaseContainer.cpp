#include <gui/containers/BaseContainer.hpp>

BaseContainer::BaseContainer()
{
}

void BaseContainer::initialize()
{
    BaseContainerBase::initialize();
}

void BaseContainer::setPage(MenuBar::Tab tab, const char* title)
{
    menuBar.setActiveTab(tab);
    headerBar.setTitle(title);
}

void BaseContainer::setTime(uint8_t hour, uint8_t minute)
{
    headerBar.setTime(hour, minute);
}

void BaseContainer::setBattery(uint8_t percent)
{
    headerBar.setBattery(percent);
}
