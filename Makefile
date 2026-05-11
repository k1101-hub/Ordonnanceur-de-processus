TARGET = part1
CXX = g++
CXXFLAGS = -Wall -std=c++17 -I.

SRCS = main.cpp vis.cpp $(wildcard policies/*.cpp)

all:
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

clean:
	rm -f $(TARGET)