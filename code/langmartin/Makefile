sources := $(shell find src -name '*.cpp')

bin/main: build/main build
	mkdir -p bin
	cp $< $@

test: build
	./build/tests

build: CMakeLists.txt $(sources)
	cmake -B build
	(cd build; make)
