#include "parser.h"
#include "translate.h"
#include "SymbolTable.h"

int main(int argc, char* argv[]) {
    ifstream asmProg(argv[1]);
    if (!asmProg.is_open()) {
        cout << "ERROR: could not open file " << argv[1] << endl;
        return 1;
    }
    ofstream hackFile("binary.hack");
    string line;
    vector<string> instructions;
    int line_number = 0;
    SymbolTable table;
    translate t;
    // keeps track of the variable addresses over time
    int ram_address = 16;
    
    // first pass - collect labels only, no binary output yet
    while (getline(asmProg, line)) {
        parser p(line);
        if (p.getInstructionType() == "A_INSTRUCTION" || p.getInstructionType() == "C_INSTRUCTION") {
            instructions.push_back(p.getCleanInstruction());
            line_number++;
        } else if (p.getInstructionType() == "L_INSTRUCTION") {
            table.addEntry(p.getSymbol(), line_number);
        }
    }

    // second pass - translate everything to binary
    for (int i = 0; i < instructions.size(); i++) {
        parser p(instructions.at(i));
        string binary = "";
        
        // only A-instructions and C-instructions receive a binary code
        if (p.getInstructionType() == "A_INSTRUCTION") {
            string symbol = p.getSymbol();

            // process the variable
            if (!p.isNumber() && !table.contains(p.getSymbol())) {
                table.addEntry(p.getSymbol(), ram_address);
                binary = p.binaryConvert(ram_address);
                ram_address++;
            } else if (p.isNumber()) {
                binary = p.binaryConvert(stoi(symbol));
            } else if (table.contains(symbol) && !p.isNumber()) {
                binary = p.binaryConvert(table.getAddress(symbol));
            }
        } else if (p.getInstructionType() == "C_INSTRUCTION") {
            binary = "111";
            binary += t.translateComp(p.getComp());
            binary += t.translateDest(p.getDest());
            binary += t.translateJump(p.getJump());

        }
        // write all but last with newline, last without
        if (!binary.empty() && i < instructions.size() - 1) {
            hackFile << binary << endl;
        } else if (!binary.empty()) {
            hackFile << binary; // no endl on last line
        }
    }
    asmProg.close();
    hackFile.close();
    return 0;
}