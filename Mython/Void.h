#pragma once
#include "Type.h"

#define VOID_TYPE_NAME "None"

class Void : public Type
{
public:
	Void(bool isTemp);
	~Void() = default;
};