#include "Parser.h"
#include <iostream>


Type* Parser::parseString(std::string str, std::unordered_map<std::string, Type*>& memory)
{
	Type* newObject = INVALID_TYPE;
	if (str.length() > 0)
	{
		if (str[0] == '\t' || str[0] == ' ')
		{
			throw IndentationException();
		}
		Helper::trim(str);
		newObject = Parser::getType(str, true);
		if (newObject == INVALID_TYPE)
		{
			if (Parser::makeAssignment(str, memory))
			{
				return new Void(false);
			}
			Type* obj = Parser::getVariableValue(str, memory);
			if (obj == INVALID_TYPE)
			{
				throw NameErrorException(str);
			}
			return obj;
		}
	}

	return newObject;
}

Type* Parser::getType(std::string str, const bool& isTemp)
{
	if (Helper::isInteger(str))
	{
		return new Integer(std::stoi(str), isTemp);
	}
	if (Helper::isBoolean(str))
	{
		return new Boolean(Helper::to_bool(str), isTemp);
	}
	if (Helper::isString(str))
	{
		return new String(Helper::replaceDoubleQuotes(str), isTemp);
	}
	return INVALID_TYPE;
}

void Parser::clearMemory(std::unordered_map<std::string, Type*>& memory)
{
	for (auto variable : memory)
	{
		delete variable.second;
	}
}

bool Parser::isLegalVarName(std::string str)
{
	if (Helper::isDigit(str[0]))
	{
		return false;
	}
	if (str.find(' ') != std::string::npos)
	{
		return false;
	}

}

bool Parser::makeAssignment(std::string str, std::unordered_map<std::string, Type*>& memory)
{
	if (str.find('=') == std::string::npos)
	{
		return false;
	}
	std::string varName = str.substr(0, str.find('='));
	Helper::trim(varName);

	std::string value = str.substr(str.find('=') + 1, std::string::npos);
	Helper::trim(value);

	if (!Parser::isLegalVarName(varName))
	{
		return false;
	}
	if (value.length() == 0)
	{
		return false;
	}
	Type* newObj = Parser::getType(value, false);
	if (newObj == INVALID_TYPE)
	{
		if (memory.find(value) != memory.end())
		{
			memory[varName] = memory[value];
			return true;
		}
		if (Parser::isLegalVarName(value))
		{
			throw NameErrorException(value);
		}
		else
		{
			throw SyntaxException();
		}
	}
	memory[varName] = newObj;
	return true;
}

Type* Parser::getVariableValue(std::string str, std::unordered_map<std::string, Type*>& memory)
{
	if (memory.find(str) == memory.end())
	{
		return INVALID_TYPE;
	}
	Type* obj = memory[str];
	return obj;
}


