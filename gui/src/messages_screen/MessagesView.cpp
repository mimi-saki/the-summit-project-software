#include <gui/messages_screen/MessagesView.hpp>

MessagesView::MessagesView()
{
}

void MessagesView::setupScreen()
{
    MessagesViewBase::setupScreen();
    baseContainer1.setPage(MenuBar::MESSAGES, "Messages");
}

void MessagesView::tearDownScreen()
{
    MessagesViewBase::tearDownScreen();
}
