#include "Type.h"
#include "InterpreterException.h"
#include "IndentationException.h"
#include "Parser.h"
#include <iostream>

#define WELCOME "Welcome to Magshimim Python Interperter version 1.0 by "
#define YOUR_NAME "PizzaEater68"


int main(int argc,char **argv)
{
	std::cout << WELCOME << YOUR_NAME << std::endl;

	std::string input_string;

	// get new command from user
	std::cout << ">>> ";
	std::getline(std::cin, input_string);
	
	while (input_string != "quit()")
	{
		try
		{
			// parsing command
			Parser::parseString(input_string);

			// get new command from user
			std::cout << ">>> ";
			std::getline(std::cin, input_string);
		}
		catch (const IndentationException& e)
		{
			input_string = "";
			std::cerr << "Indentation Exception thrown:"<<std::endl << e.what() << std::endl;
		}

	}

	return 0;
}