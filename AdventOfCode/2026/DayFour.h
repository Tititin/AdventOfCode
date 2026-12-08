#pragma once

#include "FileParser.h"

typedef struct	s_lineData
{
	unsigned short	nbUniqueColors = 0;
	short			posFirstKnownLetter = -1;
	std::string		uniqueColors = "";
	std::vector<short>	lettersPositions;
}				t_lineData;

void analyzeLine(std::string& _line, unsigned long long int& _finalValue);
void dayFour(const bool& isPartTwo = false);