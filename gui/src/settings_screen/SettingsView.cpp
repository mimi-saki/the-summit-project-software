#include <gui/settings_screen/SettingsView.hpp>

SettingsView::SettingsView()
{
}

void SettingsView::setupScreen()
{
    SettingsViewBase::setupScreen();
    baseContainer1.setPage(MenuBar::SETTINGS, "Settings");
}

void SettingsView::tearDownScreen()
{
    SettingsViewBase::tearDownScreen();
}
