CXX = clang++
CXXFLAGS = -std=c++23 -g -Wall -Wextra -Wpedantic -fsanitize=address,undefined
export ASAN_OPTIONS = handle_abort=1:external_symbolizer_path=/usr/bin/addr2line
export UBSAN_OPTIONS = print_stacktrace=1:external_symbolizer_path=/usr/bin/addr2line

.PHONY: run test clean

main: main.cpp
	$(CXX) $(CXXFLAGS) -o main main.cpp

run: main
	./main < input.txt

test: main
	./main < test_input.txt

clean:
	rm -f main
