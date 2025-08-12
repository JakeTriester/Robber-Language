/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file holds a constuctor and destructor for the Model class, 
//as well as two functions to translate characters into the robber language

#include "Model.h"

Model::Model(){
}

string Model::translateSingleConsonant(char c){
    string s(1, c);
    s = s + "o" + s;
    return s;
}

string Model::translateSingleVowel(char c){
    string s(1, c);
    return s;
}

Model::~Model(){
}