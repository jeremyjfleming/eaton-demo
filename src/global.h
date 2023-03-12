#pragma once
#include <memory>
#include <cstddef>
#include <fstream>

#define ASSETS_DIR std::string("./assets/")
#define LOGO_PATH ASSETS_DIR + std::string("eaton-brand-signature-full-color.png")
#define HOME_BUTTON_PATH ASSETS_DIR + std::string("house-solid.png")
#define VIDEO_DIR ASSETS_DIR + std::string("videos/")
#define THUMBNAIL_DIR ASSETS_DIR + std::string("thumbnails/")
#define IDEMO_DIR ASSETS_DIR + std::string("idemos_images/")
#define AUDIO_DIR ASSETS_DIR + std::string("audio/")



#define DPRINT(cmd) std::cout << cmd << std::endl 
#define IPRINT(cmd) std::cout << "INFO: " << cmd << std::endl
#define EPRINT(cmd) std::cerr << "ERROR: " << cmd << std::endl
#define PANIC(cmd) EPRINT(cmd); exit(1)


template <typename T>
using Ptr = std::unique_ptr<T>;
using size_t = std::size_t;

struct FileDesc
{
    char* data;
    size_t size;
};

inline FileDesc slurp(const std::string& path) {
  std::ifstream ifs(path, std::ifstream::binary);

  // get pointer to associated buffer object
  std::filebuf *pbuf = ifs.rdbuf();

  // get file size using buffer's members
  size_t size = pbuf->pubseekoff(0, ifs.end, ifs.in);
  pbuf->pubseekpos(0, ifs.in);

  // allocate memory to contain file data
  char* buffer = new char[size];

  // get file data
  pbuf->sgetn(buffer, size);

  ifs.close();

  return FileDesc { buffer, size };

}
