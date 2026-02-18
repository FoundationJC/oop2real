#pragma once

class Strings {

	private:
		char* str;
		int length;


	public:
		 Strings();
		 Strings(const char* str);
		 Strings(const Strings&);
		 ~ Strings();

		 int GetLength() const;
		 const char* GetValue() const;
		 void SwapCharacters(char OldChar, char NewChar);

		 
			









};
