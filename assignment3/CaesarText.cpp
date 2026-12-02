#include "CaesarText.h"

#define CAESAR_KEY 3

// this is a constructor with ShiftText and caesar key
CaesarText::CaesarText(string text) : ShiftText(text, CAESAR_KEY)
{
}
// this function will encrypt
string CaesarText::encrypt(string text) {
	return ShiftText::encrypt(text, CAESAR_KEY);
}

// this function will decrypt
string CaesarText::decrypt(string text) {
	return ShiftText::decrypt(text, CAESAR_KEY);
}

// this function will encrypt inside the class
string CaesarText::encrypt() {
	return ShiftText::encrypt();
}

// this function will decrypt inside the class
string CaesarText::decrypt() {
	return ShiftText::decrypt();
}