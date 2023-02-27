#pragma once

#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <sfeMovie/Movie.hpp>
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
            std::array<std::string, 8> videos;
            std::array<tgui::Panel::Ptr, 8> video_widgets;
            tgui::CanvasSFML::Ptr movie_canvas;
            std::unique_ptr<sfe::Movie> movie;
            bool autoplay;

        public:
            Secondary(sf::VideoMode videomode);
            void setPlayQueue(std::string);
            void static playVideo(Secondary*, int);
        protected:
            virtual void DrawFrame();
            virtual void HandleEvent(sf::Event);
            virtual void goHome();

    };

}