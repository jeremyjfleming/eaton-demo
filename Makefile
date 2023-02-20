RMDIR=rm -rf
INCLUDEDIR=include
PROJECTDIR=src
BUILDDIR=build
APPNAME=demo
CXX=g++
OUTPUTPATH=$(APPNAME)

CXXFLAGS = -Wall -Werror -std=c++17 -I$(INCLUDEDIR)
LDFLAGS = $(shell pkg-config --libs sfml-all) -lsfeMovie

SRCS=$(wildcard $(PROJECTDIR)/*.cpp)
# OBJS=$(patsubst $(PROJECTDIR)/%.cpp, ./%.o, $(SRCS))
OBJS=$(wildcard *.o)

all:
	$(CXX) -c $(SRCS) $(CXXFLAGS)
	$(CXX) $(OBJS) $(LDFLAGS) -o $(OUTPUTPATH)

clean:
	$(RMDIR) ./*.o
