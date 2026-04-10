.PHONY: clean all

TARGET = graf

MAIN_SRC = main.cpp
CLASES_SRCS = clases/exp_clases.cpp clases/bfs_c.cpp clases/dfs_c.cpp clases/graf_c.cpp
SOURCES = $(MAIN_SRC) $(CLASES_SRCS)
OBJECTS = $(SOURCES:.cpp=.o)
HEADERS = $(CLASES_SRCS:.cpp=.h)
CC = gcc
CFLAGS = -Iclases
LDLIBS = -lm -lstdc++

all: $(TARGET)

%.o: %.cpp $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

$(TARGET): $(OBJECTS)
	$(CC) $^ -o $@ $(LDLIBS)

clean:
	rm -f $(TARGET) $(OBJECTS) dependencies

dependencies: $(SOURCES) $(HEADERS)
	$(CC) -MM $(CFLAGS) $(SOURCES) > $@

-include dependencies
