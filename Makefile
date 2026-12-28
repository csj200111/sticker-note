CC = gcc
CFLAGS = -Wall -Wextra -g -Iinclude
CFLAGS += $(shell pkg-config --cflags gtk4)
LDLIBS = $(shell pkg-config --libs gtk4)

TARGET = build/sticker-note
SRCS = $(wildcard src/*.c)
SRCS += build/resources.c

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SRCS) Makefile
	mkdir -p build
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET) $(LDLIBS)

build/resources.c: assets/sticker-note.gresource.xml assets/style.css
	mkdir -p build
	glib-compile-resources --sourcedir=assets --generate-source --target=$@ $<

run: all
	./$(TARGET)

clean:
	rm -rf build