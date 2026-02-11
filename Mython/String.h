#pragma once
#include "Sequence.h"
#include <string>

#define STRING_TYPE_NAME "str"

class String :public Sequence
{
private:
	std::string _value;
public:
	String(std::string value, bool isTemp);
	~String() = default;

	std::string toString() const override;
};