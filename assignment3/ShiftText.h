#ifndef _SHIFT_TEXT
#define _SHIFT_TEXT
#include "PlainText.h"

using std::string;

class ShiftText: public PlainText {
protected:
	int _key;
public:
	ShiftText(string text, int key);
	static string encrypt(string text, int key);
	static string decrypt(string text, int key);
	string encrypt();
	string decrypt();
};

#endif // !_SHIFT_TEXT
