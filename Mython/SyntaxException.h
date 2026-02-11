#pragma once
#include "InterpreterException.h"
#include <string>

#define DEFAULT_SYNTAX_EXCEPTION_MSG "SyntaxError:  invalid  syntax"

class SyntaxException : public InterpreterException
{
private:
	const std::string _msg;
public:
	SyntaxException(const std::string message = DEFAULT_SYNTAX_EXCEPTION_MSG);
	const char* what() const noexcept override;
};