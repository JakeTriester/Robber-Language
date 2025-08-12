/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file holds the main method to run the entire program

#include <iostream>
#include "FileProcessor.h"
#include "Model.h"
#include "Translator.h"
using namespace std;

int main(int argc, char** argv){
    string input = argv[1];
    string output = argv[2];
    FileProcessor* f = new FileProcessor();
    f->processFile(input, output);


    return 0;
}