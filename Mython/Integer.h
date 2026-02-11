#pragma once
#include "Type.h"
#include <string>

#define INTEGER_TYPE_NAME "int"

class Integer : public Type
{
private:
	int _value;
public:
	Integer(int value, bool isTemp = DEFAULT_TEMP_VALUE);
	~Integer() = default;

	std::string toString() const override;
};