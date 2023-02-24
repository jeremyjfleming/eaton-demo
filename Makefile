RMDIR=rm -rf
PROJECTDIR=src
BUILDDIR=build
APPNAME=demo
CXX=g++
OUTPUTPATH=$(APPNAME)

CXXFLAGS = -Werror -std=c++17 
LDFLAGS = -lsfml-graphics -lsfml-window -lsfml-system -lsfeMovie -ltgui

SRCS=$(wildcard $(PROJECTDIR)/*.cpp)
# OBJS=$(patsubst $(PROJECTDIR)/%.cpp, ./%.o, $(SRCS))
OBJS=$(wildcard *.o)

SHLL=$(shell echo $0)
.PHONY: all link clean

all:
	$(CXX) -c $(SRCS) $(CXXFLAGS)
	$(CXX) ./*.o $(LDFLAGS) -o $(OUTPUTPATH)

link:
	$(CXX) ./*.o $(LDFLAGS) -o $(OUTPUTPATH)

install: 
	export PATH=$PATH:/app
	source ~/.$(SHLL)rc
	
clean:
	$(RMDIR) ./*.o $(OUTPUTPATH)
