#include "DayTwo.h"

void dayTwo(const bool& isPartTwo)
{
	FileParser	_fileParser(INPUT_DAY_TWO);
	std::string	line = _fileParser.readLineToString();
	std::string path = "roygbv";

	unsigned int	i = 0;

	unsigned long long int	finalValue = 0;

	if (isPartTwo)
	{
		std::string newOrder = "rvbgyo";
		std::string newLine = "";

		for (int x = 0; x < newOrder.size(); x++)
		{
			for (int y = 0; y < line.size(); y++)
				if (line[y] == newOrder[x])
					newLine += line[y];
		}
		line = newLine;
		i = 1;
	}

	for (int x = 0; x < line.size(); x++)
	{
		while (path[i % path.size()] != line[x])
			i += 1;
		i += 1;
	}

	finalValue = i - 1;

	std::cout << "FINAL VALUE = " << finalValue << std::endl;
}