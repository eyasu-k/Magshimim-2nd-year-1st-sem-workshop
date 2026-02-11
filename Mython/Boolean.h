#pragma once
#include "Type.h"

#define BOOLEAN_TYPE_NAME "bool"

#define TRUE_STRING "True"
#define FALSE_STRING "False"

class Boolean : public Type
{
private:
	bool _value;
public:
	Boolean(bool value, const bool& isTemp = DEFAULT_TEMP_VALUE);
	~Boolean() = default;

	std::string toString() const override;
};