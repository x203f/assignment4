#ifndef _FILEHELPER
#define _FILEHELPER

#include <iostream>
#include <fstream>
#include <sstream>

using std::string;
class FileHelper {
public:
    static string readFileToString(string fileName);
    static void writeWordsToFile(string inputFileName, string outputFileName);
    static void saveTextInFile(string text, string outputFileName);


};

#endif // !_FILEHELPER