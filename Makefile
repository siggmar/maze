CC = gcc

CFLAGS = -Wall -Wextra -std=c17
LIBS = -lraylib -lm
SRC = src/main.c
BIN = maze

all: $(BIN)

$(BIN): $(SRC)
	$(CC) $(CSFLAGS) -o bin/$(BIN) $(SRC) $(LIBS)

# Clean
clean:
	rm -f bin/$(BIN)

run: clean all
	./bin/$(BIN)

