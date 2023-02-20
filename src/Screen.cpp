#include "Screen.hpp"

namespace Demo 
{
    Screen::Screen(sf::VideoMode videomode)
    : sf::RenderWindow(videomode, "Demo", sf::Style::None)
    {}
}