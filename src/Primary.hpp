#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "global.h"
#include "Utils.hpp"
#include "Screen.hpp"
#include <stdexcept>
#include <memory>



namespace Demo {
    
    class IDemo;

    class Primary : public Screen
    {
        std::shared_ptr<IDemo> current_demo;
        std::array<std::string, 3> demo_names;
        
        enum IDemos
        {
            PDMC,
            PXM2000,
            PXM3000
        };

        public:
            Primary(sf::VideoMode);
        protected:
            virtual void DrawFrame();
            virtual void HandleEvent(sf::Event);
            virtual void goHome();
            void loadIDemo(int);
    };

}