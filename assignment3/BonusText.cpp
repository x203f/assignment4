#include "BonusText.h"
#include "FileHelper.h"

#define ATTEMPT_LIMIT 140

/*
This function will construct and set the filename to the object
*/
BonusText::BonusText(string encryptedFileName){
	this->_encryptedFileName = encryptedFileName;
}

/*
This function will count all Es in the string (E is the most commonly used letter in english(
str: the string to count
*/
int countEs(string str) {
	int c = 0;

	for (int i = 0; i < str.size(); i++) {
		if (str[i] == 'e' || str[i] == 'E') c++;
	}
	return c;
}
string BonusText::decrypt() {
	string content = FileHelper::readFileToString(this->_encryptedFileName);
	
	// the string that has most Es = decrypted string
	int maxEs = -111111111;

	string decrypted = "";
	int maxAttempts = ATTEMPT_LIMIT; // max attempts

	for (int i = 0; i < maxAttempts; i++) {
		// we will decrypt the string by guessing keys

		string dec = ShiftText::decrypt(content, i);

		// count Es
		int Es = countEs(dec);

		// pick max Es
		if (Es > maxEs)
		{
			decrypted = dec;
			maxEs = Es;
		}
	}

	return decrypted;

}