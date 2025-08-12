/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file defines the Translator class

#ifndef TRANSLATOR_H
#define TRANSLATOR_H

#include "Model.h"

class Translator {
    public:
        Translator();
        virtual ~Translator();
        string translateEnglishWord(string s);
        string translateEnglishSentence(string s);
    private:
        Model* m_model;
};

#endif