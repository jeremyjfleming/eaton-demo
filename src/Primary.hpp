#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "IDemo.hpp"
#include "global.h"
#include "Utils.hpp"
#include "Screen.hpp"
#include <stdexcept>
#include <memory>



namespace Demo {
    
    class Primary : public Screen
    {
        IDemo::Ptr current_demo;
        std::array<std::string, 3> demo_names;
        


        public:
            Primary(sf::VideoMode);
        protected:
            virtual void DrawFrame();
            virtual void HandleEvent(sf::Event);
            virtual void goHome();
            void loadIDemo(int);
            
    };

}