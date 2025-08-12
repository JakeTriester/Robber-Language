/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file holds a constuctor and destructor for the Translator class,
//as well as two functions to translate a word and a sentence into the Robber language

#include "Translator.h"
#include "Model.h"
#include <cctype>

Translator::Translator(){
    m_model = new Model();
}

string Translator::translateEnglishWord(string s){
    string word = "";
    for (char c: s){
        //This is to check if it is punctuation
        if (!isalpha(c)){
            string punc(1, c);
            word += punc;
        }
        else {
            switch (c){
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    word += m_model->translateSingleVowel(c);
                    break;
                default:
                    word += m_model->translateSingleConsonant(c);
            }
        }
    }
    return word;
}


string Translator::translateEnglishSentence(string s){
    string robWord = "";
    int currSpace = 0;
    for (int i = 0; i < s.length(); i++){
        //This is to check each word
        if (s[i] == ' '){
            string word = s.substr(currSpace, (i-currSpace));
            currSpace = (i+1);
            robWord += translateEnglishWord(word);
            robWord += " ";
        }
        //This is for the last word
        if (i == (s.length()-1)){
            string word = s.substr(currSpace, (s.length()-currSpace));
            robWord += translateEnglishWord(word);
        }
    }
    return robWord;
}



Translator::~Translator(){
    if (m_model != NULL){
        delete m_model;
    }
}