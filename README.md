# DEMO SOFTWARE

This readme will go over instructions and explanations used in this project

# Installation
This software has been tested on Ubuntu and Raspbian, but any Linux distro should work

To get started, install dependencies
```
$ apt install libsfml-dev git cmake build-essential yasm python3 python3-pip -y
$ pip3 install meson ninja
```

TGui and sfeMovie need to be built from source.
To build TGui,
```
$ git clone https://github.com/texus/TGUI /tmp/tgui
$ cmake -S /tmp/tgui -B /tmp/tgui -D TGUI_BACKEND=SFML_GRAPHICS
$ make -C /tmp/tgui
$ make -C /tmp/tgui install
```

and for sfeMovie (note: sfeMovie can take up to 30 minutes depending on hardware),
```
$ git clone https://github.com/Yalir/sfeMovie /tmp/sfeMovie
$ cmake -S /tmp/sfeMovie -B /tmp/sfeMovie -DSFEMOVIE_ENABLED_DECORDERS=AAC
$ make -C /tmp/sfeMovie
$ make -C /tmp/sfeMovie install
```

In order for meson to recognize sfeMovie, we need to give it a pkg-config file. You can install the one provided by this repository with,
```
$ cp ./pc/sfeMovie/sfeMovie.pc /lib/pkgconfig
```

Now initialize the meson build directory
```
$ meson setup build
```

Compiling will name the binary as build/demo
```
$ meson compile -C build
```

# About the code
Firstly, it is important to understand the object layout of the screen. The Screen class serves as a base for both the Primary and Seconday classes. The Screen class inherits froom an sf::RenderWindow, so Primary and Secondary windows get their own dedicated objects in memory. The main loop wil run so long as both as these windows are not closed. Some common functionality, like this, is implemented in Screen.

Second, each interactive demo maintains its own object, which inherits from a different set of classes. Each Interactive Demo inherit from the base class, IDemo. This again serves as an abstract class for each, which itself is a tgui::Group. In doing this EACH Interactive Demo serves as its own widget implementation, while 
