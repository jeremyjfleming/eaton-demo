#include "Application.hpp"
#include "Utils.hpp"
#include "Demo.hpp"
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

        X::videomode = std::unique_ptr<sf::VideoMode> {new sf::VideoMode(Utils::getScreenSize().x, Utils::getScreenSize().y)};
        X::window = std::unique_ptr<sf::RenderWindow> {new sf::RenderWindow(*X::videomode, "Demo", sf::Style::None)};

        const sf::Vector2i pos(0, 0);
        X::window->setPosition(pos);

        Screen::primary = std::unique_ptr<Primary> {new Primary};
        
        while (X::window->isOpen())
        {
            sf::Event event;
            while (X::window->pollEvent(event))
            {
                if (event.type == sf::Event::Closed)
                    X::window->close();
            }

            X::window->clear(sf::Color::White);
            X::window->draw(*Screen::primary);
            X::window->display();
        }
        
        std::cout << "Closing Demo";


        return 0;
    }
}
