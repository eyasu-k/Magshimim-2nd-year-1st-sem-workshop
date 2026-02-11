#include "Integer.h"


Integer::Integer(int value, bool isTemp): _value(value), Type(isTemp, true, INTEGER_TYPE_NAME){}

std::string Integer::toString() const
{
	return std::to_string(this->_value);
}
