#include "Application.hpp"
#include "Utils.hpp"
#include <iostream>
#include <string>
#include <array>
#include <memory>

namespace Demo
{
    int Application::run(bool dev)
    {
        IPRINT("Starting Demo");

        this->primary = std::make_unique<Primary>(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y));
        this->secondary = std::make_unique<Secondary>(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y), dev);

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


