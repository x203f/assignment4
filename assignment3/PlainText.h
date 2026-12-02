#ifndef _PLAIN_TEXT
#define _PLAIN_TEXT

#include <iostream>

using std::string;

class PlainText {	
protected:
	string _text;
	bool _encrypted;
public:
	static int numOfTexts;
	PlainText(string text);
	bool isEncrypted() const;
	string getText() const;

	friend std::ostream& operator<<(std::ostream& os, const PlainText& text);
	
};

#endif // !_PLAIN_TEXT
