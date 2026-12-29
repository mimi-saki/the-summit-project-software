#include <gui/widgets_screen/WidgetsView.hpp>

WidgetsView::WidgetsView()
{
}

void WidgetsView::setupScreen()
{
    WidgetsViewBase::setupScreen();
    baseContainer1.setPage(MenuBar::WIDGETS, "Widgets");
}

void WidgetsView::tearDownScreen()
{
    WidgetsViewBase::tearDownScreen();
}
