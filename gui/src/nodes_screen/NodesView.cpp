#include <gui/nodes_screen/NodesView.hpp>

NodesView::NodesView()
{
}

void NodesView::setupScreen()
{
    NodesViewBase::setupScreen();
    baseContainer1.setPage(MenuBar::NODES, "Nodes");
}

void NodesView::tearDownScreen()
{
    NodesViewBase::tearDownScreen();
}
