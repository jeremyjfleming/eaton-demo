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

    class Secondary : public Screen
    {
            std::string play_queue;            
            bool autoplay;
        public:
            Secondary(sf::VideoMode videomode);
            void setPlayQueue(std::string);
        protected:
            virtual void DrawFrame();
            virtual void HandleEvent(sf::Event, Application*);

    };

}