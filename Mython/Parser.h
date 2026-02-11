#pragma once
#include "InterpreterException.h"
#include "IndentationException.h"
#include "Type.h"
#include "Helper.h"
#include <string>
#include <unordered_map>
#include <iostream>
#include <sstream>

#include "Integer.h"
#include "Boolean.h"
#include "String.h"


#define INVALID_TYPE nullptr

class Parser
{
public:
	static Type* parseString(std::string str);
	static Type* getType(std::string str);

private:

};
