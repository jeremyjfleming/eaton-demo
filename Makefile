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

.PHONY: all

all:
	$(CXX) -c $(SRCS) $(CXXFLAGS)
	$(CXX) ./*.o $(LDFLAGS) -o $(OUTPUTPATH)

link:
	$(CXX) ./*.o $(LDFLAGS) -o $(OUTPUTPATH)
clean:
	$(RMDIR) ./*.o
