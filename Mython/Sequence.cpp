#include "Sequence.h"

Sequence::Sequence(size_t length, const bool& isTemp, const bool& printable, const std::string& typeName): __len__(length), Type(isTemp, printable, typeName){}