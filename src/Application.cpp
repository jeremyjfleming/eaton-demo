#include "Application.hpp"
#include "Utils.hpp"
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

        this->primary = std::unique_ptr<Primary> {new Primary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y))};
        this->secondary = std::unique_ptr<Secondary> {new Secondary(sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y))};

        while (this->primary->isOpen() || this->secondary->isOpen()) 
        {
            this->primary->EventManager(this);
            this->secondary->EventManager(this);
            this->primary->FrameManager();
            this->secondary->FrameManager();
        }
        return 0;
    }
}

int main()
{
    Demo::Application application;
    return application.run();
}
