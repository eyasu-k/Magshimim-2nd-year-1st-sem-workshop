#include "String.h"

String::String(std::string value, bool isTemp): _value(value), Sequence(value.length(), isTemp, true, STRING_TYPE_NAME){}

std::string String::toString() const
{
    return this->_value;
}
