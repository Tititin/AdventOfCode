#include "DayFour.h"

void analyzeLine(std::string& _line, unsigned long long int& _finalValue)
{
	t_lineData	lineData;

	// STEP 1 : COUNT UNIQUE COLORS IN PATTERN
	for (int i = 0; i < _line.size(); i++)
	{
		if (_line[i] != '?' && lineData.uniqueColors.find(_line[i]) == std::string::npos)
		{
			lineData.uniqueColors.insert(lineData.uniqueColors.begin(), _line[i]);
			lineData.nbUniqueColors += 1;
			if (lineData.posFirstKnownLetter == -1)
				lineData.posFirstKnownLetter = i;
			lineData.lettersPositions.push_back(i);
		}
	}
	// STEP 2 : CUT ANALYSIS IF AT MOST ONE UNIQUE COLOR
	if (lineData.nbUniqueColors <= 1)
		_finalValue += 1;
	else // STEP 3 : TEST SUBSTRINGS TO FIND THE PATTERN
	{
		bool	patternFound = false;
		std::string modifiedLine;

		for (int x = lineData.nbUniqueColors; !patternFound; x++) // STEP 5 : ITERATE WHILE PATTERN NOT FOUND
		{
			int i = lineData.posFirstKnownLetter;

			patternFound = true;
			modifiedLine = _line;

			while (i + x < modifiedLine.size() && patternFound) // While we run through the line or we didn't encounter a mismatch
			{
				if (modifiedLine[i] != modifiedLine[i + x] && modifiedLine[i + x] != '?' && modifiedLine[i] != '?') // If the next substr is a mismatch
					patternFound = false;
				else if (modifiedLine[i + x] == '?')
					modifiedLine[i + x] = modifiedLine[i];
				i += 1;
			}
			if (patternFound) // STEP 4 : END ANALYSIS
				_finalValue += x;
		}
	}
}

void dayFour(const bool& isPartTwo)
{
	FileParser	_fileParser(INPUT_DAY_FOUR);
	std::string	line;
	std::string	partTwoLine = "";

	std::string	colors = "roygbv";

	unsigned long long int	finalValue = 0;

	if (isPartTwo)
	{
		while ((line = _fileParser.readLineToString()) != "")
			partTwoLine += line;
		analyzeLine(partTwoLine, finalValue);
	}
	else
	{
		while ((line = _fileParser.readLineToString()) != "")
			analyzeLine(line, finalValue);
	}

	std::cout << "FINAL VALUE = " << finalValue << std::endl;
}