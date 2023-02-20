#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "global.h"
#include "Utils.hpp"
#include "Screen.hpp"
#include <stdexcept>
#include <memory>



namespace Demo {
    class Primary : public Screen
    {
        public:

            std::unique_ptr<sf::Texture> background;
            std::unique_ptr<sf::Sprite> sprite;

            Primary(sf::VideoMode videomode);
            virtual void DrawFrame();
    };

}