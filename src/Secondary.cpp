#include "Secondary.hpp"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>
#include "global.h"


namespace Demo {

    Secondary::Secondary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        this->play_queue = "";

        const sf::Vector2i pos(videomode.width-200, 0);
        this->setPosition(pos);


    }


    void Secondary::DrawFrame()
    {   
    }

    void Secondary::HandleEvent(sf::Event event)
    {
    }

    void Secondary::setPlayQueue(std::string item)
    {
        this->play_queue = item;
    }

} //namespace Demo