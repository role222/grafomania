BUILD_DIR := ./build
SRC_DIR := ./src

SRC_FILES := $(wildcard $(SRC_DIR)/*.cpp)
HEADERS_FILES := $(wildcard $(SRC_DIR)/*h)
OBJ_FILES := $(SRC_FILES:$(SRC_DIR)/%.cpp=$(BUILD_DIR)/%.o)
PROGRAM_FILE := prog
CC = gcc
CFLAGS = -Iclases
LDLIBS = -lm -lstdc++

.PHONY: all clean

rebuild: clean all

all: $(PROGRAM_FILE)

$(PROGRAM_FILE): $(OBJ_FILES) $(HEADERS_FILES)
	mkdir -p $(BUILD_DIR)
	$(CC) $(OBJ_FILES) -o $(PROGRAM_FILE) $(LDLIBS)
clean:
	rm -rf $(BUILD_DIR) $(PROGRAM_FILE)

$(BUILD_DIR)/main.o: $(SRC_DIR)/main.cpp $(HEADERS_FILES)
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $(SRC_DIR)/main.cpp -o $(BUILD_DIR)/main.o

$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp $(SRC_DIR)/%.h
	mkdir -p $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@