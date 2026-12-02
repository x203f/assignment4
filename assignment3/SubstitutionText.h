#ifndef _SUBTEXT

#define _SUBTEXT
#include "PlainText.h"
#include <string>
#include <fstream>
#include <sstream>

using std::string;
class SubstitutionText : public PlainText {

private:
	string _dictionaryFileName;
public:
	SubstitutionText(string text, string dictionaryFileName);
	static string encrypt(string text, string dictionaryFileName);
	static string decrypt(string text, string dictionaryFileName);
	string encrypt();
	string decrypt();
};

#endif // !_CAESAR_TEXT
