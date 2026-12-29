#ifndef MENUBAR_HPP
#define MENUBAR_HPP

#include <gui_generated/containers/MenuBarBase.hpp>

class MenuBar : public MenuBarBase
{
public:
    MenuBar();
    virtual ~MenuBar() {}
    virtual void initialize();

    enum Tab
    {
        MESSAGES,
        NODES,
        MAP,
        SETTINGS,
        WIDGETS
    };

    // Shows the given tab in amber and the others in gray-blue
    void setActiveTab(Tab tab);
};

#endif // MENUBAR_HPP
