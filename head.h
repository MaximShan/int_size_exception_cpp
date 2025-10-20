#pragma once
#include <iostream>
#include <exception>

int function(std::string str, int forbidden_length);

class bad_langht : public std::exception {
public: 
	const char* what() const noexcept override {
		return "Вы ввели слово запретной длины! До свидания";
	}
};
