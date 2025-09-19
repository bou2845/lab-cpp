CXX      := g++
WARN     := -W -Wall
CXXFLAGS := $(WARN) -ansi -pedantic

TARGET := complex
SRC   := main.cpp complex.cpp
OBJ   := $(SRC:.cpp=.o)

DEPFLAGS := -MMD -MP
DEPS     := $(OBJ:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ) $(DEPS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

-include $(DEPS)