#ifndef TRANSLATE_H
#define TRANSLATE_H
#include <string>

using namespace std;

class translate {
    public:
        string translateJump(string jmp);
        string translateComp(string cmp);
        string translateDest(string dst);
};

#endif