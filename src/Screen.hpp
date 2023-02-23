#pragma once

#include <SFML/System.hpp>
#include <SFML/Graphics.hpp>
#include "global.h"
#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>

namespace Demo
{
    class Application;

    class Screen : public sf::RenderWindow
    {   
        protected:
            Ptr<tgui::Gui> gui; // delared, but each screen defines their own
            sf::VideoMode videomode;
            struct Colors
            {
                static inline sf::Color Gray;
            };

            struct
            {
                std::unique_ptr<sf::Texture> background_tex;
                std::unique_ptr<sf::Sprite> banner_spr;
                std::unique_ptr<sf::RectangleShape> banner_bar_shp;
            } Entities;



        public:
            virtual void DrawFrame() = 0;
            virtual void HandleEvent(sf::Event, Application*) = 0;
            
            Screen(sf::VideoMode);
            void EventManager(Application*);
            void FrameManager();
        private:
            void buildTopBanner();


    };
}