#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "global.h"
#include "Utils.hpp"
#include "Screen.hpp"
#include <stdexcept>
#include <memory>



namespace Demo {

    class Application;

    class Primary : public Screen
    {
        
        public:
            Primary(sf::VideoMode);
        protected:
            virtual void DrawFrame();
            virtual void HandleEvent(sf::Event, Application*);
    };

}