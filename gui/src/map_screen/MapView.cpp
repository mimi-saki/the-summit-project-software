#include <gui/map_screen/MapView.hpp>

MapView::MapView()
{
}

void MapView::setupScreen()
{
    MapViewBase::setupScreen();
    baseContainer1.setPage(MenuBar::MAP, "Map");
}

void MapView::tearDownScreen()
{
    MapViewBase::tearDownScreen();
}
