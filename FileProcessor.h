/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file defines the FileProcessor class

#ifndef FILEPROCESSOR_H
#define FILEPROCESSOR_H
#include <iostream>
#include <string>
#include <fstream>
#include "Translator.h"
using namespace std;

class FileProcessor {
    public:
        FileProcessor();
        virtual ~FileProcessor();
        void processFile(string input, string output);
    private:
        Translator* m_translator;
};

#endif