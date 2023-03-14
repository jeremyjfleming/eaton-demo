#pragma once

#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include "Primary.hpp"
#include "Secondary.hpp"
#include <array>
#include <string>
#include <memory>
#include "global.h"

namespace Demo 
{
    class Application
    {
        public:
            std::unique_ptr<Primary> primary;
            std::unique_ptr<Secondary> secondary;
            int run(bool);
	    
    };
}
