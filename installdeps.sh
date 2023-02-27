#!/bin/sh

set -xe

if ! [ $(id -u) = 0 ];
  then echo "Please run as root"
  exit
fi

su -

apt update -y && apt upgrade -y
apt install libsfml-dev git cmake x11-utils build-essential yasm python3 python3-pip -y 
pip install ninja meson
git clone https://github.com/Yalir/sfeMovie /tmp/sfeMovie
git clone https://github.com/texus/TGUI /tmp/tgui
cmake -S /tmp/tgui -B /tmp/tgui -D TGUI_BACKEND=SFML_GRAPHICS
cmake -S /tmp/sfeMovie -B /tmp/sfeMovie
make -C /tmp/sfeMovie
make -C /tmp/sfeMovie install
make -C /tmp/tgui
make -C /tmp/tgui install
cp ./pc/sfeMovie/sfeMovie.pc /lib/pkgconfig