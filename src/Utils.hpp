#pragma once

#include <SFML/System.hpp>
#include <string>
#include <array>
#include <sstream>
#include <iostream>
#include <stdexcept>
#include <memory>
#include <stdio.h>
#include <locale>
#include "global.h"
#pragma once

namespace Demo
{
    class Utils
    {
        public:
            // std::string static exec(const char*);
            sf::Vector2u inline static getScreenSize()
            {
                return sf::Vector2u {1024, 600};
            }
            std::string inline static fileNameToFriendlyName(std::string filename)
            {
                std::istringstream file_stream(filename); 
                std::string final_name;
                std::locale loc;
            
                for (std::string word; std::getline(file_stream, word, '_');) 
                {
                    const char change = std::toupper(word[0], loc) ;
                    std::string caps(&change); 
                    final_name = final_name + " " + word.replace(0, 1, caps);  
                }

                
                return final_name.replace(0, 1, ""); //get rid of the trailing space


            }
    };
}