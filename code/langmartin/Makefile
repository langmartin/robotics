sources := $(shell find src test -name '*.cpp')
build = .build

bin/main: $(build)
	mkdir -p bin
	cp $</main $@

$(build): CMakeLists.txt $(sources)
	cmake -B $(build)
	(cd $(build); make)

test: $(build)
	./$(build)/tests

clean:
	rm -rf $(build)

.PHONY: test clean
