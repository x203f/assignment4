#ifndef _CAESAR_TEXT

#define _CAESAR_TEXT
#include "ShiftText.h"

using std::string;
class CaesarText : public ShiftText {
public:
	CaesarText(string text);
	static string encrypt(string text);
	static string decrypt(string text);
	string encrypt();
	string decrypt();
};

#endif // !_CAESAR_TEXT
