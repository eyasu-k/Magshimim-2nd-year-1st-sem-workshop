#pragma once
#include "InterpreterException.h"
#include "IndentationException.h"
#include "NameErrorException.h"
#include "Type.h"
#include "Helper.h"
#include <string>
#include <unordered_map>
#include <iostream>
#include <sstream>

#include "Integer.h"
#include "Boolean.h"
#include "String.h"
#include "Void.h"


#define INVALID_TYPE nullptr

class Parser
{
public:
    static Type* parseString(std::string str, std::unordered_map<std::string, Type*>& memory);
    static Type* getType(std::string str, const bool& isTemp);

    //this function clears the entire memory. it's called at the end of the main loop
    static void clearMemory(std::unordered_map<std::string, Type*>& memory);

private:
    static bool isLegalVarName(std::string str);
    static bool makeAssignment(std::string str, std::unordered_map<std::string, Type*>& memory);
    static Type* getVariableValue(std::string str, std::unordered_map<std::string, Type*>& memory);

};
