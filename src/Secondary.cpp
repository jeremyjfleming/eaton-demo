#include "Secondary.hpp"
#include "Application.hpp"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>
#include "global.h"


namespace Demo {

    Secondary::Secondary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        this->play_queue = "";

        const sf::Vector2i pos(0, 0);
        this->setPosition(pos);


    }


    void Secondary::DrawFrame()
    {   
    }

    void Secondary::HandleEvent(sf::Event event, Application *app)
    {
    }

    void Secondary::setPlayQueue(std::string item)
    {
        this->play_queue = item;
    }

} //namespace Demo