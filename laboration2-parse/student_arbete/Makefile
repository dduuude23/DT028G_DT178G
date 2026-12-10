# Skapa projektets/laborationens Makefile här.

# Använd exemplen i föreläsningsanteckningarna som stöd, men anpassa
# Makefile-filen till projektets/laborationens katalogstruktur och källfiler.
CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17
parse.exe: src/main.cpp
	$(CXX) $(CXXFLAGS) src/main.cpp -o parse.exe


.PHONY: clean

clean:
	rm -f parse.exe
