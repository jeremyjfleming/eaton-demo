#include "Application.hpp"
#include "Utils.hpp"
#include <iostream>
#include <string>
#include <array>
#include <memory>

namespace Demo
{
    int Application::run()
    {
        std::cout << "Starting Demo" << std::endl;

        this->primary = std::unique_ptr<Primary> {new Primary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y))};
        this->secondary = std::unique_ptr<Secondary> {new Secondary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y))};
        primary->setVerticalSyncEnabled(false);
        secondary->setVerticalSyncEnabled(false);

        while (this->primary->isOpen() || this->secondary->isOpen()) 
        {
            this->primary->EventManager();
            this->secondary->EventManager();
            this->primary->FrameManager();
            this->secondary->FrameManager();
        }
        return 0;
    }
}


