#include <gui/containers/MenuBar.hpp>
#include <BitmapDatabase.hpp>

using touchgfx::Bitmap;

namespace
{
// Sets a tab's images: amber when it is the current page, gray-blue when it is not
template <class ButtonType>
void updateTab(ButtonType& button, bool isActive, uint16_t inactiveId, uint16_t activeId)
{
    // setBitmaps() resizes the button to fit the image, so put the full size back afterward
    const int16_t width = button.getWidth();
    const int16_t height = button.getHeight();

    // First image = normal, second image = while pressed
    button.setBitmaps(Bitmap(isActive ? activeId : inactiveId), Bitmap(activeId));
    button.setWidth(width);
    button.setHeight(height);

    // Tapping the tab you are already on does nothing
    button.setTouchable(!isActive);
}
}

MenuBar::MenuBar()
{
}

void MenuBar::initialize()
{
    MenuBarBase::initialize();
}

void MenuBar::setActiveTab(Tab tab)
{
    updateTab(messagesBtn, tab == MESSAGES, BITMAP_MENU_MESSAGES_INACTIVE_ID, BITMAP_MENU_MESSAGES_ACTIVE_ID);
    updateTab(nodesBtn, tab == NODES, BITMAP_MENU_NODES_INACTIVE_ID, BITMAP_MENU_NODES_ACTIVE_ID);
    updateTab(mapBtn, tab == MAP, BITMAP_MENU_MAP_INACTIVE_ID, BITMAP_MENU_MAP_ACTIVE_ID);
    updateTab(settingsBtn, tab == SETTINGS, BITMAP_MENU_SETTINGS_INACTIVE_ID, BITMAP_MENU_SETTINGS_ACTIVE_ID);
    updateTab(widgetsBtn, tab == WIDGETS, BITMAP_MENU_WIDGETS_INACTIVE_ID, BITMAP_MENU_WIDGETS_ACTIVE_ID);

    invalidate();
}