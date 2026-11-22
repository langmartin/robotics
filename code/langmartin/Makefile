GCC ?= g++
CFLAGS ?= -c

sources := $(shell find src -name '*.cpp')
objects := $(sources:src/%.cpp=obj/%.o)
outputs := obj bin

build: $(outputs) bin/crdt-cpp

bin/crdt-cpp: $(objects)
	$(GCC) -o $@ $^

$(objects): obj/%.o: src/%.cpp
	$(GCC) -o $@ $(CFLAGS) $<

$(outputs): %:
	mkdir -p $@

clean:
	rm obj/* bin/crdt-cpp

.PHONY: build clean
