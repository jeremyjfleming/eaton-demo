#include "Application.hpp"
#include "Utils.hpp"
#include "Primary.hpp"
#include "Secondary.hpp"
#include <iostream>
#include <string>
#include <array>
#include <memory>

// using Demo::DemoObject;

namespace Demo
{
    int Application::run()
    {
        std::cout << "Starting Demo" << std::endl;

        std::unique_ptr<Primary> primary(new Primary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y)));
        std::unique_ptr<Secondary> secondary(new Secondary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y)));

        sf::Event p_event;
        sf::Event s_event;
        
        
        
        while (primary->isOpen() || secondary->isOpen()) 
        {
            while (primary->pollEvent(p_event))
            {
                if (p_event.type == sf::Event::Closed)
                {
                    primary->close();
                    secondary->close();
                    std::cout << "Closing Demo";
                    exit(0);
                }
            }
            while (secondary->pollEvent(s_event))
            {
                if (s_event.type == sf::Event::Closed)
                {
                    primary->close();
                    secondary->close();
                    std::cout << "Closing Demo" << std::endl;
                    exit(0);
                }
            }
            primary->DrawFrame();
            secondary->DrawFrame();

        }
        


        return 0;
    }
}
