#pragma once

#include <SFML/System.hpp>
#include <string>
#include <array>
#include <sstream>


#pragma once

namespace Demo
{
    class Utils
    {
        public:
            std::string static exec(const char*);
            sf::Vector2u static getScreenSize();
            std::string static fileNameToFriendlyName(std::string);
    };
}