#pragma once
#include <memory.h>

#define ASSETS_DIR std::string("./assets/")
#define LOGO_PATH ASSETS_DIR + std::string("eaton-brand-signature-full-color.png")
#define DPRINT(cmd) std::cout << cmd << std::endl 

template <typename T>
using Ptr = std::unique_ptr<T>;