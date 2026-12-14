#================================================
# Virtual Aircraft Displays - Backend
#================================================

# Compiler Configuration
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -MMD -MP
CPPFLAGS = -I$(INCLUDE_DIR)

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

# Source, Object, and Dependency Files
SOURCE = $(SOURCE_DIR)/main.cpp \
		 $(SOURCE_DIR)/Tachometer/EnginePowerBand.cpp \
         $(SOURCE_DIR)/Tachometer/EnginePowerModel.cpp \
		 $(SOURCE_DIR)/Tachometer/Zones.cpp \
		 $(SOURCE_DIR)/Tachometer/RPMSource.cpp \
		 $(SOURCE_DIR)/Tachometer/Tachometer_Diagnostic.cpp \
		 $(SOURCE_DIR)/Tachometer/FlightHours.cpp \
		 $(SOURCE_DIR)/Tachometer/Report.cpp
OBJECT = $(SOURCE:$(SOURCE_DIR)/%.cpp=$(OBJ_DIR)/%.o)

DEPENDENCY = $(OBJECT:.o=.d)

# Phony Targets
.PHONY: all directories clean

# Default Target
all: $(TARGET)

# Linking
$(TARGET): $(OBJECT) | directories
	$(CXX) $(OBJECT) -o $(TARGET)

# Compilation
$(OBJ_DIR)/%.o: $(SOURCE_DIR)/%.cpp | directories
	mkdir -p $(@D)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@

# Create Build Directories
directories:
	@echo "Preparing build directories"
	mkdir -p $(OBJ_DIR) $(BIN_DIR) $(LIB_DIR)

# Remove Generated Build Artifacts
clean:
	@echo "Cleaning Backend"
	$(RM) $(OBJECT) $(TARGET) $(DEPENDENCY)

# Include automatically generated dependencies
-include $(DEPENDENCY)