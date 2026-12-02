#include "SubstitutionText.h"

/*
This function will construct an object with selected text and dictionary. and will encrypt it
*/
SubstitutionText::SubstitutionText(string text, string dictionaryFileName) : PlainText(text) {
	this->_dictionaryFileName = dictionaryFileName;
	this->encrypt();
}
/*
This function will find a match in the csv file.
DFN: the filename of the dictionary
a: the character to find
inverse: if true it will check the second and return first. otherwise the opposite
*/
char findReplacement(string dictionaryFileName, char a, bool inverse) {
	std::ifstream file(dictionaryFileName);

	if (!file) {
		std::cout << "Failed to open file.\n" << std::endl;
		return '*';
	}

	string line = "";
	while (std::getline(file, line)) {
		char first = line[0]; // item 1
		char second = line[2]; // item 2

		if (first == a && !inverse)
			return second;

		if (second == a && inverse)
			return first;
	}

	file.close();
	return '*'; // if the character not found
}

/*
This function will encrypt the text with substitution
text: the text to encrypt
DFN: the filename of the dictionary
*/
string SubstitutionText::encrypt(string text, string dictionaryFileName) {


	string result = text;
	
	for (int i = 0; i < result.size(); i++) {
		char c = result[i];

		// check if its apart of the alphabet
		if (isalpha(c))
			result[i] = findReplacement(dictionaryFileName, c, false);
	}

	return result;

}
/*
This function will decrypt the text with substitution
text: the text to decrypt
DFN: the filename of the dictionary
*/
string SubstitutionText::decrypt(string text, string dictionaryFileName) {



	string result = text;

	for (int i = 0; i < result.size(); i++) {
		char c = result[i];

		// same logic but inverse is true.
		if (isalpha(c))
			result[i] = findReplacement(dictionaryFileName, c, true);
	}

	return result;
}
/*
This function will encrypt the plaintext with substitution while setting appropriate fields
*/
string SubstitutionText::encrypt() {
	if (!this->_encrypted) {
		this->_text = encrypt(this->_text, this->_dictionaryFileName);
		this->_encrypted = true;

	}

	return this->_text;
}
/*
This function will decrypt the plaintext with substitution while setting appropriate fields
*/
string SubstitutionText::decrypt() {
	if (this->_encrypted) {
		this->_text = decrypt(this->_text, this->_dictionaryFileName);
		this->_encrypted = false;
	}
	return this->_text;
}