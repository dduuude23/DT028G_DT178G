# Skapa projektets/laborationens Makefile här.

# Använd exemplen från föreläsningsanteckningarna som stöd, men anpassa
# Makefile-filen till projektets/laborationens katalogstruktur och källfiler.
CXX = g++
CXXFLAGS = -Wall -Wextra -Iinclude -std=c++17

word_count.exe: src/main.cpp src/word_count.cpp 

	$(CXX) $(CXXFLAGS) src/main.cpp src/word_count.cpp -o word_count.exe

clean:
	rm -f word_count.exe

