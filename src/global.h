#pragma once
#include <memory.h>

#define ASSETS_DIR std::string("./assets/")
#define LOGO_PATH ASSETS_DIR + std::string("eaton-brand-signature-full-color.png")
#define BACK_BUTTON_PATH ASSETS_DIR + std::string("arrow-left-solid.png")

#define DPRINT(cmd) std::cout << cmd << std::endl 
#define IPRINT(cmd) std::cout << "INFO: " << cmd << std::endl

template <typename T>
using Ptr = std::unique_ptr<T>;