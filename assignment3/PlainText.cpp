#include "PlainText.h"
int PlainText::numOfTexts = 0;
// this is a constructor.
PlainText::PlainText(string text) {
	this->_text = text;
	this->_encrypted = false;
	numOfTexts++;
}

// this function will return if the plainText is encrypted
bool PlainText::isEncrypted() const {
	return this->_encrypted;
}

// this function will return the text.
string PlainText::getText() const {
	return this->_text;
}

std::ostream& operator<<(std::ostream& os, const PlainText& text) {

	os << text._text;

	return os;
}