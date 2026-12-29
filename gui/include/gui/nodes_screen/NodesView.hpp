#ifndef NODESVIEW_HPP
#define NODESVIEW_HPP

#include <gui_generated/nodes_screen/NodesViewBase.hpp>
#include <gui/nodes_screen/NodesPresenter.hpp>

class NodesView : public NodesViewBase
{
public:
    NodesView();
    virtual ~NodesView() {}
    virtual void setupScreen();
    virtual void tearDownScreen();
protected:
};

#endif // NODESVIEW_HPP
