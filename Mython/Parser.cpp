#include "Parser.h"
#include <iostream>


Type* Parser::parseString(std::string str)
{
	Type* newObject = INVALID_TYPE;
	if (str.length() > 0)
	{
		if (str[0] == '\t' || str[0] == ' ')
		{
			throw IndentationException();
		}
		Helper::trim(str);
		newObject = Parser::getType(str);
		if (newObject == INVALID_TYPE)
		{
			throw SyntaxException("Syntax Error: A variable of an invalid type is entered.");
		}
	}

	return newObject;
}

Type* Parser::getType(std::string str)
{
	if (Helper::isInteger(str))
	{
		return new Integer(std::stoi(str), true);
	}
	if (Helper::isBoolean(str))
	{
		return new Boolean(Helper::to_bool(str), true);
	}
	if (Helper::isString(str))
	{
		return new String(Helper::replaceDoubleQuotes(str), true);
	}
	return INVALID_TYPE;
}


