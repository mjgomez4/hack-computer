#include "translate.h"

using namespace std;

string translate::translateJump(string jmp) {
    if (jmp == "JGT") {
        return "001";
    } else if (jmp == "JEQ") {
        return "010";
    } else if (jmp == "JGE") {
        return "011";
    } else if (jmp == "JLT") {
        return "100";
    } else if (jmp == "JNE") {
        return "101";
    } else if (jmp == "JLE") {
        return "110";
    } else if (jmp == "JMP") {
        return "111";
    } else {
        return "000"; // null jump field
    }
}

// translateComp returns a 7-digit code (acccccc)
string translate::translateComp(string cmp) {
    if (cmp == "0") {
        return "0101010";
    } else if (cmp == "1") {
        return "0111111";
    } else if (cmp == "-1") {
        return "0111010";
    } else if (cmp == "D") {
        return "0001100";
    } else if (cmp == "A") {
        return "0110000";
    } else if (cmp == "M") {
        return "1110000";
    } else if (cmp == "!D") {
        return "0001101";
    } else if (cmp == "!A") {
        return "0110001";
    } else if (cmp == "!M") {
        return "1110001";
    } else if (cmp == "-D") {
        return "0001111";
    } else if (cmp == "-A") {
        return "0110011";
    } else if (cmp == "-M") {
        return "1110011";
    } else if (cmp == "D+1") {
        return "0011111";
    } else if (cmp == "A+1") {
        return "0110111";
    } else if (cmp == "M+1") {
        return "1110111";
    } else if (cmp == "D-1") {
        return "0001110";
    } else if (cmp == "A-1") {
        return "0110010";
    } else if (cmp == "M-1") {
        return "1110010";
    } else if (cmp == "D+A") {
        return "0000010";
    } else if (cmp == "D+M") {
        return "1000010";
    } else if (cmp == "D-A") {
        return "0010011";
    } else if (cmp == "D-M") {
        return "1010011";
    } else if (cmp == "A-D") {
        return "0000111";
    } else if (cmp == "M-D") {
        return "1000111";
    } else if (cmp == "D&A") {
        return "0000000";
    } else if (cmp == "D&M") {
        return "1000000";
    } else if (cmp == "D|A") {
        return "0010101";
    } else if (cmp == "D|M") {
        return "1010101";
    }
}

string translate::translateDest(string dst) {
    if (dst == "M") {
        return "001";
    } else if (dst == "D") {
        return "010";
    } else if (dst == "DM" || dst == "MD") {
        return "011";
    } else if (dst == "A") {
        return "100";
    } else if (dst == "AM" || dst == "MA") {
        return "101";
    } else if (dst == "AD" || dst == "DA") {
        return "110";
    } else if (dst == "ADM" || dst == "DAM" || dst == "MAD" || dst == "MDA" || dst == "AMD" || dst == "DMA") {
        return "111";
    } else {
        return "000"; // null dest field
    }
}