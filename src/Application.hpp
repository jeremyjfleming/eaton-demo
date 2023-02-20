#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <array>
#include <string>
#include <memory>
#include "global.h"

namespace Demo 
{
    class Application
    {


        public:
            std::unique_ptr<sf::RenderWindow> window;
            int run();
            
    };
}