#pragma once
#include "InterpreterException.h"
#include <string>

class NameErrorException : public InterpreterException
{
private:
	std::string _name;
public:
	NameErrorException(std::string varName);

	const char* what() const noexcept override;

};