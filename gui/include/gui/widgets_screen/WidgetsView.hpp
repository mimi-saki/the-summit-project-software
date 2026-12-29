#ifndef WIDGETSVIEW_HPP
#define WIDGETSVIEW_HPP

#include <gui_generated/widgets_screen/WidgetsViewBase.hpp>
#include <gui/widgets_screen/WidgetsPresenter.hpp>

class WidgetsView : public WidgetsViewBase
{
public:
    WidgetsView();
    virtual ~WidgetsView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
protected:
};

#endif // WIDGETSVIEW_HPP
