#pragma once
#include <memory.h>
#include <cstddef>

#define ASSETS_DIR std::string("./assets/")
#define LOGO_PATH ASSETS_DIR + std::string("eaton-brand-signature-full-color.png")
#define BACK_BUTTON_PATH ASSETS_DIR + std::string("arrow-left-solid.png")
#define VIDEO_DIR ASSETS_DIR + std::string("videos/")

#define DPRINT(cmd) std::cout << cmd << std::endl 
#define IPRINT(cmd) std::cout << "INFO: " << cmd << std::endl
#define EPRINT(cmd) std::cerr << "ERROR: " << cmd << std::endl
#define PANIC(cmd) EPRINT(cmd); exit(1)


template <typename T>
using Ptr = std::unique_ptr<T>;
using size_t = std::size_t;