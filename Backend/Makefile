#================================================
# Virtual Aircraft Displays - Backend
#================================================

# Compiler Configuration
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

# Directory Configuration
SOURCE_DIR = source
INCLUDE_DIR = include
BUILD_DIR = build
OBJ_DIR = $(BUILD_DIR)/obj
BIN_DIR = $(BUILD_DIR)/bin
LIB_DIR = $(BUILD_DIR)/lib
TEST_DIR = tests

# Executable
TARGET = $(BIN_DIR)/Aircraft_Displays

# Source and Object Files
SOURCE = $(SOURCE_DIR)/main.cpp
OBJECT = $(OBJ_DIR)/main.o

# Phony Targets
.PHONY: all directories clean

# Default Target
all: $(TARGET)

# Linking
$(TARGET): $(OBJECT) | directories
	$(CXX) $(OBJECT) -o $(TARGET)

# Compilation
$(OBJECT): $(SOURCE) | directories
	$(CXX) $(CXXFLAGS) -c $(SOURCE) -o $(OBJECT)

# Create Build Directories
directories:
	@echo "Preparing build directories"
	mkdir -p $(OBJ_DIR) $(BIN_DIR) $(LIB_DIR)

# Remove Generated Build Artifacts
clean:
	@echo "Cleaning Backend"
	$(RM) $(OBJECT) $(TARGET)