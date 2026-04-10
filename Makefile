.PHONY : clean all

TARGET = lol
SOURCES = main.cpp clases.cpp
HEADERS = clases.h

OBJECTS = $(SOURCES:.cpp=.o)

# Отдельный список библиотек
LDLIBS = -lm -lstdc++

all : $(TARGET)

%.o : %.cpp
	gcc -c $< -o $@

$(TARGET) : $(OBJECTS)
	gcc -o $@ $^ $(LDLIBS)

clean :
	rm -f $(TARGET) $(OBJECTS) dependencies

dependencies : $(SOURCES) $(HEADERS)
	gcc -MM $(SOURCES) >$@

-include dependencies
