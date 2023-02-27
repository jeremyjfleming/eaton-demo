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

            struct {
                tgui::Group::Ptr main_content;
            } Entities;

        public:
            virtual void DrawFrame() = 0;
            virtual void HandleEvent(sf::Event) = 0;
            virtual void goHome() = 0;

            template <typename Func, typename O>
            static void callEvent(Func*, O*);
            
            Screen(sf::VideoMode);
            void EventManager();
            void FrameManager();
        private:
            tgui::Group::Ptr buildTopBanner();


    };
}