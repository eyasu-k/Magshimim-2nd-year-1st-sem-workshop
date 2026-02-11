#include "Type.h"
#include "InterpreterException.h"
#include "IndentationException.h"
#include "NameErrorException.h"
#include "Parser.h"
#include <iostream>
#include <unordered_map>

#define WELCOME "Welcome to Magshimim Python Interperter version 1.0 by "
#define YOUR_NAME "PizzaEater68"


int main(int argc,char **argv)
{
	std::cout << WELCOME << YOUR_NAME << std::endl;

	std::string input_string;
	std::unordered_map<std::string, Type*> memory;
	do
	{
		try
		{
			std::cout << ">>> ";
			std::getline(std::cin, input_string);
			if (input_string != "quit()")
			{
				// parsing command
				Type* newVar = Parser::parseString(input_string, memory);
				if (newVar == INVALID_TYPE)
				{
					throw SyntaxException("Syntax Error: A variable of an invalid type is entered.");
				}
				if (newVar->isPrintable())
				{
					std::cout << newVar->toString() << std::endl;
				}
				if (newVar->getIsTemp())
				{
					delete newVar;
				}
			}

			// get new command from user
		}
		catch (const IndentationException& e)
		{
			input_string = "";
			std::cerr << "Indentation Exception thrown:"<<std::endl << e.what() << std::endl;
		}
		catch (const SyntaxException& e)
		{
			input_string = "";
			std::cerr << "Syntax Exception thrown: " << std::endl << e.what() << std::endl;
		}
		catch (const NameErrorException& e)
		{
			std::cerr << e.what() << std::endl;
		}

	} while (input_string != "quit()");

	Parser::clearMemory(memory);

	return 0;
}