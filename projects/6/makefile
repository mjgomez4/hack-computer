# Compiler and flags
CXX = g++
CXXFLAGS = -Wall -Wextra

# Main target
assembler: Assembler.cpp parser.cpp translate.cpp SymbolTable.cpp
	$(CXX) $(CXXFLAGS) Assembler.cpp parser.cpp translate.cpp SymbolTable.cpp -o HackAssembler


# Clean up binaries
clean:
	rm -f assembler