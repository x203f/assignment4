#include "ShiftText.h"

#define ALPHA_SIZE 26
/*
This function will construct a class with text and encryption key
*/
ShiftText::ShiftText(string text, int key) : PlainText(text) {

	this->_key = key;
	this->encrypt();
}
/*
This function will encrypt the text based on the key
text: the text to encrypt.
key: the key to use
*/
string ShiftText::encrypt(string text, int key) {


	string result = "";

	for (int i = 0; i < text.size(); i++) {

		if (!isalpha(text[i]))
		{
			result += text[i];
			continue; // I hope continue is allowed...... to keep it shorter.
		}

		char character = tolower(text[i]); // convert to lower
		char newCharacter = (((character - 'a') + key + ALPHA_SIZE)) % ALPHA_SIZE + 'a'; // handle negatives too
		
		// if lower then add lower. if upper, then convert it to upper
		result += (islower(text[i]) ? newCharacter : toupper(newCharacter));
	}

	return result;
}
/*
This function will decrypt the text based on the key
text: the text to decrypt.
key: the key to use
*/
string ShiftText::decrypt(string text, int key) {
	
	return ShiftText::encrypt(text, -key);
}

/*
This function will encrypt the PlainText object.
*/
string ShiftText::encrypt() {
	if (!this->_encrypted) {
		this->_text = encrypt(this->getText(), this->_key);
		this->_encrypted = true;
	}



	return this->getText(); // will return the text

}

/*
This function will decrypt the PlainText object.
*/
string ShiftText::decrypt() {
	if (this->_encrypted) {
		this->_text = decrypt(this->getText(), this->_key);
		this->_encrypted = false;
	}


	return this->getText(); // will return the text
}