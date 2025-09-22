# Generic Makefile for window manager project

# Compiler and flags
CXX := g++
CXXFLAGS := -std=c++17 -Wall -Iinclude
LDFLAGS := -lreadline 
#-lnlohmann_json

# Directories
SRC_DIR := src
OBJ_DIR := obj
BIN_DIR := bin

# Create list of all .cpp files in SRC_DIR
SRCS := $(wildcard $(SRC_DIR)/*.cpp)

# Create corresponding .o files in OBJ_DIR
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRCS))

# Output binary
TARGET := $(BIN_DIR)/window_manager

# Default target
all: $(TARGET)

# Link object files to create binary
$(TARGET): $(OBJS)
	@mkdir -p $(BIN_DIR)
	$(CXX) $(CXXFLAGS) -o $@ $^ 
#$(LDFLAGS)

# Compile .cpp to .o
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build artifacts
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)

.PHONY: all clean
