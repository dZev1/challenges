CXX = clang++
CXXFLAGS = -std=c++23 -g -Wall -Wextra -Wpedantic

.PHONY: run test clean

main: main.cpp
	$(CXX) $(CXXFLAGS) -o main main.cpp

run: main
	./main < input.txt

test: main
	./main < test_input.txt

clean:
	rm -f main
