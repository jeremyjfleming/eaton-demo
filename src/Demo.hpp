// dynamic declarations
#pragma once
#include "Primary.hpp"

namespace Demo 
{
    struct Screen
    {
        static inline std::unique_ptr<Primary> primary;
    };
    struct Textures
    {
        static inline std::unique_ptr<sf::Texture> background;
    };    
    struct X
    {
        static inline std::unique_ptr<sf::RenderWindow> window;
        static inline std::unique_ptr<sf::VideoMode> videomode;
    };
}