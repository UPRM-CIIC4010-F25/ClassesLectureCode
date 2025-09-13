# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++11 -Wall -g

# Directories
SRC_DIR = src
INCLUDE_DIR = include
BUILD_DIR = build

# Source files and output
SOURCES = main.cpp $(SRC_DIR)/triangle.cpp
OBJECTS = $(SOURCES:.cpp=.o)
EXECUTABLE = main

# Default target
all: $(EXECUTABLE)

# Build the executable
$(EXECUTABLE): $(SOURCES)
	$(CXX) $(CXXFLAGS) -I$(INCLUDE_DIR) $(SOURCES) -o $(EXECUTABLE)

# Clean build files
clean:
	rm -r $(EXECUTABLE) $(OBJECTS)

# Run the program
run: all
	./$(EXECUTABLE)