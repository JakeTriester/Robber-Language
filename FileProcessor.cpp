/*
a. Jake Triester
b. 2422151
c. triester@chapman.edu
d. CPSC350 - 01
e. PA 1 - Robber Language Translation
*/

//This file holds a constuctor and destructor for the FileProcessor class, 
//as well as the function to take an input text file and output it as an
//html file containing both the input text and the translated robber text

#include "FileProcessor.h"

FileProcessor:: FileProcessor(){
    m_translator = new Translator();
}

FileProcessor::~FileProcessor(){
    if (m_translator != nullptr){
        delete m_translator;
    }
}

void FileProcessor::processFile(string input, string output){
    ifstream inputFile(input);
    ofstream outputFile(output);

    if (!inputFile.is_open()){
        cout << "Error opening input file\n";
        return;
    }
    if (!outputFile.is_open()){
        cout << "Error opening output file\n";
        return;
    }

    outputFile << "<html>\n";
    outputFile << "<body>\n";
    string line;
    while (getline(inputFile, line)){
        outputFile << "<p><b>" << line << "</b></p>\n";
    }
    outputFile << "\n";
    //I know this is definitely not the most efficient way but I didn't know how else
    //to bring the file reader back to the beginning
    inputFile.close();
    inputFile.open(input);
    if (!inputFile.is_open()){
        cout << "Error reopening input file\n";
        return;
    }

    while (getline(inputFile, line)){
        string newLine = m_translator->translateEnglishSentence(line);
        outputFile << "<p><i>" << newLine << "</i></p>\n";
    }
    outputFile << "</body>\n";
    outputFile << "</html>\n";

    inputFile.close();
    outputFile.close();
}