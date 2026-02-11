#include "Boolean.h"

Boolean::Boolean(bool value, const bool& isTemp): _value(value), Type(isTemp, true, BOOLEAN_TYPE_NAME){}

std::string Boolean::toString() const
{
	if (this->_value)
	{
		return TRUE_STRING;
	}
	return FALSE_STRING;
}