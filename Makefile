CXX = g++
CXXFLAGS = -std=c++17 -Wall -O2
TARGET = main
SOURCES = main.cpp

# main.cpp가 include를 사용하므로 main.cpp만 컴파일하면 됩니다

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCES)

clean:
	rm -f $(TARGET) $(TARGET).exe

.PHONY: clean



