#include <iostream>
#include "head.h"



int function(std::string str, int forbidden_length) {
	if (str.size() == forbidden_length) {
		throw "Вы ввели слово запретной длины! До свидания";
	}
	return str.size();
}