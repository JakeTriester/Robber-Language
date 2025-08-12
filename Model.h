/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file defines the Model class

#ifndef MODEL_H
#define MODEL_H

#include <string>
#include <iostream>
using namespace std;

class Model {
    public:
        Model();
        virtual ~Model();
        string translateSingleConsonant(char c);
        string translateSingleVowel(char c);
};

#endif