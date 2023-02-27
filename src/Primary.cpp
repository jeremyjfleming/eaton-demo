#include "Primary.hpp"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>


namespace Demo {

    Primary::Primary(sf::VideoMode videomode)
    : Screen(videomode)
    {
        const sf::Vector2i pos(0, 0);
        this->setPosition(pos);
    }


    void Primary::DrawFrame()
    {
    }

    void Primary::HandleEvent(sf::Event event)
    {
    }


    void Primary::goHome()
    {

    }
} //namespace Demo