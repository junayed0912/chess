CXX      := g++
TARGET   := chess

ifdef DEBUG
CXXFLAGS := -std=c++17 -Wall -Wextra -g -fsanitize=address,undefined -MMD -MP
else
CXXFLAGS := -std=c++17 -Wall -Wextra -O2 -MMD -MP
endif

SRC := $(wildcard src/*.cpp)
OBJ := $(SRC:src/%.cpp=build/%.o)
DEP := $(OBJ:.o=.d)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

build/%.o: src/%.cpp
	@mkdir -p build
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -rf build $(TARGET)

.PHONY: clean

-include $(DEP)