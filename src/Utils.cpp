// delete this

// #include "Utils.hpp"
// #include <iostream>
// #include <stdexcept>
// #include <memory>
// #include <stdio.h>
// #include <string>
// #include <locale>
// #include "global.h"

// namespace Demo
// {
//     // https://stackoverflow.com/questions/478898/how-do-i-execute-a-command-and-get-the-output-of-the-command-within-c-using-po
//     // std::string Utils::exec(const char* cmd)
//     // {
//     //     char buffer[128];
//     //     std::string result = "";
//     //     FILE* pipe = popen(cmd, "r");
//     //     if (!pipe) throw std::runtime_error("Failed to execute system command");
//     //     try {
//     //         while (fgets(buffer, sizeof buffer, pipe) != NULL) {
//     //             result += buffer;
//     //         }
//     //     } catch (...) {
//     //         pclose(pipe);
//     //         throw;
//     //     }
//     //     pclose(pipe);
//     //     return result;
//     // }

//     // sf::Vector2u Utils::getScreenSize()
//     // {
//     //     // if (Utils::exec(development)
//     //     // {
//     //     //     IPRINT("Currently using development environment");
//     //     //     return sf::Vector2u {1024, 600};
//     //     // }
//     //     // std::istringstream result(Utils::exec("xdpyinfo | awk '/dimensions/ {print $2}'"));
//     //     // std::array<std::string, 2> split;
//     //     // std::getline(result, split[0], 'x'); // 1920
//     //     // std::getline(result, split[1], 'x'); // 1200

//     //     // sf::Vector2u final_split;
//     //     // try {
//     //     //     final_split = sf::Vector2u {(unsigned int)std::stoi(split[0]), (unsigned int)std::stoi(split[1])};
//     //     //     return final_split;
//     //     // } catch (...)
//     //     // {
//     //     //     std::runtime_error("Command xdpyinfo not found or produced invalid output. Please install x11-utils.");
//     //     //     exit(1);
//     //     // }
//     //     return sf::Vector2u {1024, 600};

//     // }  

//     // std::string Utils::fileNameToFriendlyName(std::string filename)
//     // {
//     //     std::istringstream file_stream(filename); 
//     //     std::string final_name;
//     //     std::locale loc;
    
//     //     for (std::string word; std::getline(file_stream, word, '_');) 
//     //     {
//     //         const char change = std::toupper(word[0], loc) ;
//     //         std::string caps(&change); 
//     //         final_name = final_name + " " + word.replace(0, 1, caps);  
//     //     }

        
//     //     return final_name.replace(0, 1, ""); //get rid of the trailing space


//     // }
// }