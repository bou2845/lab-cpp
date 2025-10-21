# Compiler and flags
CXX      := g++
CPPFLAGS := -Iinclude
CXXFLAGS := -Wall -Wextra -pedantic -g
LDFLAGS  :=

# Directories
SRC_DIR   := src
OBJ_DIR   := obj
BIN_DIR   := bin

# Targets
TARGETS   := programme

# Source files
SRC_FILES := $(wildcard $(SRC_DIR)/*.cpp $(SRC_DIR)/*/*.cpp)
OBJ_FILES := $(patsubst $(SRC_DIR)/%.cpp, $(OBJ_DIR)/%.o, $(SRC_FILES))

# Phony targets
.PHONY: all clean

# Default target
all: $(TARGETS)

#
programme: $(OBJ_FILES) obj/main.o
	@test -d "$(BIN_DIR)" || mkdir -p "$(BIN_DIR)"
	$(CXX) -o $(BIN_DIR)/$@ $^ $(LDFLAGS)


# Compile individual object files from source
$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp
	@test -d "$(dir $@)" || mkdir -p "$(dir $@)"
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@


# Clean up build artifacts
clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
