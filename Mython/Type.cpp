#include "Type.h"


Type::Type(const bool& isTemp, bool isPrintable, const std::string& typeName) : _isTemp(isTemp), __type__(typeName), __printable__(isPrintable){}

void Type::setIsTemp(const bool& status)
{
	this->_isTemp = status;
}

bool Type::getIsTemp() const
{
	return this->_isTemp;
}

bool Type::isPrintable() const
{
	return this->__printable__;
}

std::string Type::toString() const
{
	//the toString() method needs to be overriden inorder not to throw an exception whenever it's called.
	std::string errMsg = "Variable of type " + this->__type__ + " cannot be converted to string.\n";
	throw SyntaxException(errMsg);
}
