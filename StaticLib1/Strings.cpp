#define _CRT_SECURE_NO_WARNINGS
#include "Strings.h"
#include <cstring> // Needed to work with char* (copy, length)
#include <cctype> // Needed to work with char(separate symbols)




Strings::Strings(const char* str)
{
	length = strlen(str);

	this->str = new char[length + 1];

	strcpy(this->str, str);

	for(int i=0; i < length; ++i)
	{ 
		this->str[i] = toupper(this->str[i]);
	
	
	}


}

Strings::Strings()
{
	length = 0;

	str = new char[1];

	str[0] = '\0';

}

Strings::Strings(const Strings& others)
{
	length = others.length;

	str = new char[length + 1];

	strcpy(str, others.str);



}

Strings::~Strings()
{

	delete[] str;


}

int Strings::GetLength() const 
{
	return length;

}

const char* Strings::GetValue() const
{
	return str;

}


void Strings::SwapCharacters(char OldChar, char NewChar)
{
	OldChar = toupper(OldChar);
	NewChar = toupper(NewChar);


	for (int i = 0; i < length; ++i)
	{
		if (str[i] == OldChar)
		{
			str[i] = NewChar;


		}



	}





}











