.PHONY : clean all

TARGET = lol
SOURCES = main.cpp clases.cpp
HEADERS = clases.h

OBJECTS = main.o clases.o

all : $(TARGET)

%.o : %.c
	g++ -c $<

$(TARGET) : $(OBJECTS)
	g++ -o $@ $^ -lm

clean :
	rm -f $(TARGET) $(OBJECTS) dependencies

dependencies : $(SOURCES) $(HEADERS)
	g++ -MM $(SOURCES) >$@

-include dependencies
