#!/bin/sh

set -xe

if ! [ $(id -u) = 0 ];
  then echo "Please run as root"
  exit
fi

sudo apt install libsfml-dev git cmake -y
sudo git clone https://github.com/Yalir/sfeMovie /tmp/sfeMovie


sudo cmake -S /tmp/sfeMovie -B /tmp/sfeMovie
sudo make -C /tmp/sfeMovie
sudo make -C /tmp/sfeMovie install