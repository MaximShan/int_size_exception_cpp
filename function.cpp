#include <iostream>
#include "head.h"



int function(std::string str, int forbidden_length) {
	if (str.size() == forbidden_length) {
		throw bad_langht();
	}
	return str.size();
}