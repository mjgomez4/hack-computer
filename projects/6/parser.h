#ifndef PARSER_H
#define PARSER_H
#include <iostream>
#include <string>
#include <string_view>
#include <fstream>
#include <vector>
#include <cmath>
#include <algorithm>
#include "translate.h"

using namespace std;

//inline const string A_INSTRUCTION = "A_INSTRUCTION";
//inline const string C_INSTRUCTION = "C_INSTRUCTION";
//inline const string L_INSTRUCTION = "L_INSTRUCTION";

class parser {
    public:
        // constant definitions
        const char at = '@';
        const char open_bracket = '(';


        parser(string raw_instruction);
        string removeWhiteSpaceAndComments(string raw_instruction);
        // getters
        string getCleanInstruction();
        string getInstructionType();
        string getSymbol();
        string getDest();
        string getComp();
        string getJump();
        // helpers
        bool hasDest();
        bool hasJump();
        bool isNumber();
        string binaryConvert(int decimalNum);
    private:
        string clean_instruction;
};

#endif