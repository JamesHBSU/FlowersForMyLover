CXX = g++
CXXFLAGS = -Wall -std=c++17
TARGET = flower
SRC = flower.cpp

# Detect Operating System for OpenGL/GLUT flags
UNAME_S := $(shell uname -s)
ifeq ($(UNAME_S),Linux)
    LDFLAGS = -lGL -lGLU -lglut
    # Use xvfb-run automatically if no display is detected (e.g., GitHub Codespaces)
    ifeq ($(DISPLAY),)
        RUN_PREFIX = xvfb-run -a
    endif
endif
ifeq ($(UNAME_S),Darwin)
    CXXFLAGS += -DGL_SILENCE_DEPRECATION
    LDFLAGS = -framework OpenGL -framework GLUT
endif

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

run: $(TARGET)
	$(RUN_PREFIX) ./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean

