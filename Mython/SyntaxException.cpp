#include "SyntaxException.h"

SyntaxException::SyntaxException(const std::string message): _msg(message){}

const char* SyntaxException::what() const noexcept
{
	return this->_msg.c_str();
}
