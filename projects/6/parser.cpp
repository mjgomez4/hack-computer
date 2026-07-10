#include "parser.h"


parser::parser(string raw_instruction) {
    clean_instruction = removeWhiteSpaceAndComments(raw_instruction);
}

string parser::removeWhiteSpaceAndComments(string raw_instruction) {
    string clean_command;

    // remove comments
    for (unsigned int i = 0; i < raw_instruction.length()-1; i++) {
        if (raw_instruction[i] == '/' && raw_instruction[i+1] == '/') {
            // remove every character that's part of the comment
            raw_instruction.erase(i);
            break;
        }
    }

    // remove whitespace
    for (unsigned int i = 0; i < raw_instruction.length(); i++) {
        if (!isspace(raw_instruction[i])) {
            clean_command += raw_instruction[i];
        }
    }

    return clean_command;

}

string parser::getCleanInstruction() {
    return clean_instruction;
}

string parser::getInstructionType() {
    if (clean_instruction.empty()) {
        return "";
    }

    if (clean_instruction[0] == at) {
        return "A_INSTRUCTION";
    } else if (clean_instruction[0] == open_bracket) {
        return "L_INSTRUCTION";
    } else {
        return "C_INSTRUCTION";
    }
}

string parser::getSymbol() {
    if (getInstructionType() == "A_INSTRUCTION") {
        return clean_instruction.substr(1); // return everything after the "@"
    }

    if (getInstructionType() == "L_INSTRUCTION") {
        string L_value = clean_instruction.substr(1);
        L_value.erase(L_value.length()-1); // delete the trailing ")"
        return L_value;

    }

    return ""; // return empty string if it's not A_INSTRUCTION or L_INSTRUCTION
}

string parser::getDest() {
    if (getInstructionType() == "C_INSTRUCTION") {
        if (hasDest()) {
            // get everything that comes before the "="
            size_t pos = clean_instruction.find("=");
            return clean_instruction.substr(0, pos); 
        }
        return "";
    }
    return "";
}


string parser::getComp() {
    if (getInstructionType() == "C_INSTRUCTION") {
        if (hasDest() && hasJump()) {
            size_t eq_pos = clean_instruction.find("=");
            size_t sem_col_pos = clean_instruction.find(";");
            return clean_instruction.substr(eq_pos+1, sem_col_pos - eq_pos - 1);
        } else if (hasDest() && !hasJump()) {
            size_t eq_pos = clean_instruction.find("=");
            return clean_instruction.substr(eq_pos+1);
        } else if (!hasDest() && hasJump()) {
            size_t sem_col_pos = clean_instruction.find(";");
            return clean_instruction.substr(0, sem_col_pos);
        } else {
            return "";
        }

    }
    return "";
}

string parser::getJump() {
    if (getInstructionType() == "C_INSTRUCTION") {
        if (hasJump()) {
            size_t sem_col_pos = clean_instruction.find(";");
            return clean_instruction.substr(sem_col_pos+1);
        }
        return "";
    }
    return "";
}


////// ******** HELPERS ******* ////////
bool parser::hasDest() {
    size_t pos = clean_instruction.find("=");
    // if null, pos will be size_t's max value
    if (pos < clean_instruction.size()) {
        return true;
    }
    return false;
}

bool parser::hasJump() {
    size_t pos = clean_instruction.find(";");
    // if null, pos will be size_t's max value
    if (pos < clean_instruction.size()) {
        return true;
    }
    return false;
}

bool parser::isNumber() {
    string symbol = getSymbol();
    return !symbol.empty() && std::all_of(symbol.begin(), symbol.end(), ::isdigit);
}

string parser::binaryConvert(int decimalNum) {
    string binary = "";

    // a hack instruction is 16 bits
    for (int i = 0; i < 16; i++) {
        if (decimalNum % 2 == 1) {
            binary = "1" + binary; // prepend 1
        } else {
            binary = "0" + binary; // prepend 0
        }
        decimalNum /= 2; // move on to the next digit
    }
    return binary;
}