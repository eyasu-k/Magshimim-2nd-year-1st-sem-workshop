#pragma once
#include <string>
#include "SyntaxException.h"

#define DEFAULT_TEMP_VALUE false
#define DEFAULT_TYPE_NAME "void"
#define DEFAULT_IS_PRINTABLE false

class Type
{
protected:
	bool _isTemp;

public:
	const std::string __type__; //I think it will be usefull in the future
	const bool __printable__;

	Type(const bool& isTemp = DEFAULT_TEMP_VALUE, bool isPrintable = DEFAULT_IS_PRINTABLE, const std::string& typeName = DEFAULT_TYPE_NAME);
	virtual ~Type() = default;

	virtual void setIsTemp(const bool& status);
	virtual bool getIsTemp() const;
	virtual bool isPrintable() const;
	virtual std::string toString() const;
};
