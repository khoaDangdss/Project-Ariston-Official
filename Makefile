TARGET = ariston
CXX = g++
CXXFLAGS = -O2 -Wall
SRC_DIR = src
BIN_DIR = /usr/local/bin

all: $(SRC_DIR)/main.cpp
	$(CXX) $(CXXFLAGS) $(SRC_DIR)/main.cpp -o $(TARGET)

install: all
	mkdir -p $(BIN_DIR)
	cp $(TARGET) $(BIN_DIR)
	chmod +x $(BIN_DIR)/$(TARGET)
	@echo "=========================================="
	@echo " Project Ariston installed successfully!   "
	@echo " Run it anywhere by typing: ariston       "
	@echo "=========================================="

update: clean all
	cp $(TARGET) $(BIN_DIR)
	chmod +x $(BIN_DIR)/$(TARGET)
	@echo "=========================================="
	@echo " Project Ariston updated successfully!    "
	@echo " All new physics modules are now live.    "
	@echo "=========================================="

uninstall:
	rm -f $(BIN_DIR)/$(TARGET)
	@echo "Project Ariston removed from system."

clean:
	rm -f $(TARGET)
