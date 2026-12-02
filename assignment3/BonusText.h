#ifndef _BONUS_TEXT

#define _BONUS_TEXT
#include "ShiftText.h"

using std::string;
class BonusText{

private:
	string _encryptedFileName;
public:
	BonusText(string encryptedFileName);
	string decrypt();
};

#endif // !_CAESAR_TEXT
