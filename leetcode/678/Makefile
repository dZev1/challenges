CXX = clang++
CXXFLAGS = -std=c++26 -O2 -Wall -fsanitize=address -g
TARGET = solution
SRC = main.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

clean:
	rm -f $(TARGET)
