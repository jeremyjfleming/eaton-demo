#pragma once

#include <SFML/System.hpp>
#include <SFML/Graphics.hpp>


namespace Demo
{
    class Screen : public sf::RenderWindow
    {   
        public:
            std::unique_ptr<sf::VideoMode> videomode;
            virtual void DrawFrame() = 0;
        
            Screen(sf::VideoMode videomode);
    };

}