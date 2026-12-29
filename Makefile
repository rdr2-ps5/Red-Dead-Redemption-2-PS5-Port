CC ?= cc
CFLAGS ?= -std=c11 -O2 -Wall -Wextra -Iinclude

all: release

release:
	mkdir -p bin
	$(CC) $(CFLAGS) src/main.c src/ps5_mode.c -o bin/rdr2_ps5_profile

clean:
	rm -rf bin
