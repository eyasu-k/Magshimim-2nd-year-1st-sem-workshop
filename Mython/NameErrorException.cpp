#include "NameErrorException.h"

NameErrorException::NameErrorException(std::string varName): _name("NameError : name '" + varName + "' is not defined"){}

const char* NameErrorException::what() const noexcept 
{
	return this->_name.c_str();
}
