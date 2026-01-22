CXX = g++
CXXFLAGS = -std=c++17 -pthread -Wall

TARGET = kvstore
SRC = src/main.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
