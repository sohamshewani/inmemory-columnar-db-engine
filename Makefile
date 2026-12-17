# Makefile for inmemory-columnar-db-engine

CFLAGS = -Wall -Werror -g

OBJS = src/columnar_db.o src/types.o src/error.o src/memory.o src/dictionary.o

TEST_OBJS = tests/test_columnar_db.o

all: build

build: $(OBJS) $(TEST_OBJS)
	ar rcs libcolumnar_db.a $(OBJS) $(TEST_OBJS)

clean:
	rm -f *.o *.a

test:
	make check

check: $(TEST_OBJS)
	$(MAKE) -C tests

%.o: %.c
	$(CC) $(CFLAGS) -c $<

integration_tests: tests/integration_tests.c
	$(CC) $(CFLAGS) -o $@ $^ $(OBJS)
