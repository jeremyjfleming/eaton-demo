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
            Ptr<tgui::Gui> gui;
            sf::VideoMode videomode;

            tgui::Group::Ptr main_content;

        public:
            struct Colors
            {
                static inline sf::Color Gray;
            };
            virtual void DrawFrame() = 0;
            virtual void HandleEvent(sf::Event) = 0;
            virtual void goHome() = 0;

            Screen(sf::VideoMode);
            void EventManager();
            void FrameManager();
        private:
            tgui::Group::Ptr buildTopBanner();


    };
}