#include "Application.hpp"
#include <iostream>

int main(int argc, char *argv[])
{

    bool dev = false;
    std::string dev_flag = "-d";
    if (argc > 1 && argv[1] == dev_flag)
    {
	    dev = true;
    }
    Demo::Application application;
    return application.run(dev);
}
