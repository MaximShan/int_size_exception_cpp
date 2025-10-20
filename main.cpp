#include <iostream>
#include <string>
#include <windows.h>
#include "head.h"


int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int bad_length; 
	int word_size;
	std::string word;

	std::cout << "¬ведите запретную длину: ";
	std::cin >> bad_length;
	std::cin.ignore();
	while (true) {
		std::cout << "¬ведите слово: ";
		std::getline(std::cin, word);
		try{
			word_size = function(word, bad_length);
		}
		catch (const std::exception& e) {
			std::cout << e.what() << std::endl;
			break;
		}
		std::cout << "ƒлина слова " << word << " равна " << word_size << std::endl;


	}
	return EXIT_SUCCESS;
}