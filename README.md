# DEMO SOFTWARE

This readme will go over instructions, explanations, and conventions used in this project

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
$ cmake -S /tmp/sfeMovie -B /tmp/sfeMovie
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