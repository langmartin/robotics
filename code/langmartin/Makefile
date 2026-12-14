sources := $(shell find src test -name '*.cpp')
build = .build

test: $(build)
	./$(build)/tests

bin/main: $(build)
	mkdir -p bin
	cp $</main $@

$(build): CMakeLists.txt $(sources)
	cmake -B $(build)
	(cd $(build); make)

clean:
	rm -rf $(build)

.PHONY: test clean
