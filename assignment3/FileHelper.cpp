#include "FileHelper.h"
#include <string>


/*
this function will read a file and return its contents

filename: file to read
*/
string FileHelper::readFileToString(string fileName)
{
    std::ifstream file(fileName);

    if (!file) {
        std::cout << "Failed to open file.\n" << std::endl;
        return nullptr;
    }

    string result = "";
    string line = "";
    while (std::getline(file, line)) {
        if (result.empty())
            result = line; // if its the beginning then set the line to the result

        else
            result += "\n" + line;
    }
    // close your file

    file.close();
    return result;

}

/*
This function will write words from input to the file output in seperate lines
inputFile: the input file to use
outputFile: the output file to use

*/
void FileHelper::writeWordsToFile(string inputFileName, string outputFileName) {

    // open input file
    std::ifstream file(inputFileName);

    if (!file) {
        std::cout << "Cant open file.\n";

        return;
    }

    // open output file
    std::ofstream output(outputFileName);


    if (!output) {
        std::cout << "Cant create file. output\n";

        return;
    }

    // store all words from file into 'word'

    string word = "";
    while (file >> word) {
        if (word.empty()) // if its empty dont add a newline
            output << word;

        else

            output << "\n" + word;

    }

    // close all files
    output.close();
    file.close();

}

/*
This function saves a text into the text
text: text to save to the file
outputFileName: the file to save the text to
*/
void FileHelper::saveTextInFile(string text, string outputFileName)
{
    // open input file
    std::ofstream file(outputFileName);

    if (!file)
    {
        std::cout << "Cant open file.\n";

        return;
    }

    // save the text
    file << text;

    file.close();
}