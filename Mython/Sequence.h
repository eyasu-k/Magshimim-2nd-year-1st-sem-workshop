#pragma once
#include "Type.h"
#include <string>

class Sequence : public Type
{
public:
	const size_t __len__;

	Sequence(size_t length, const bool& isTemp, const bool& printable, const std::string& typeName);
	~Sequence() = default;
};
