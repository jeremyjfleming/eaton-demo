#include "Utils.hpp"
#include <iostream>
#include <stdexcept>
#include <stdio.h>
#include <string>

namespace Demo
{
    // https://stackoverflow.com/questions/478898/how-do-i-execute-a-command-and-get-the-output-of-the-command-within-c-using-po
    std::string Utils::exec(const char* cmd)
    {
        char buffer[128];
        std::string result = "";
        FILE* pipe = popen(cmd, "r");
        if (!pipe) throw std::runtime_error("Failed to execute system command");
        try {
            while (fgets(buffer, sizeof buffer, pipe) != NULL) {
                result += buffer;
            }
        } catch (...) {
            pclose(pipe);
            throw;
        }
        pclose(pipe);
        return result;
    }

    sf::Vector2u Utils::getScreenSize()
    {
        std::istringstream result(Utils::exec("xdpyinfo | awk '/dimensions/ {print $2}'"));
        std::array<std::string, 2> split;
        std::getline(result, split[0], 'x'); // 1920
        std::getline(result, split[1], 'x'); // 1200

        sf::Vector2u final_split(std::stoi(split[0]), std::stoi(split[1]));

        return final_split;

    }  
}