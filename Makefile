CC = gcc
FLAGS = -Wall -Wextra
INCLUDES = -I/usr/local/include
LIBS = -L/usr/local/lib -lraylib -lm -lpthread -ldl -lrt -lX11

BIN = build/out

setup:
	mkdir -p build src include

$(BIN): src/main.c src/*/*.c | build
	$(CC) $(FLAGS) $(INCLUDES) $^ -o $@ $(LIBS)

build:
	mkdir -p build

run: $(BIN)
	./$(BIN)

clean:
	rm -rf build
