#include "DayOne.h"

bool cmp(std::pair<int, int> pairA, std::pair<int, int> pairB)
{
	return (pairA.second > pairB.second);
}

void dayOne(const bool& isPartTwo)
{
	FileParser	_fileParser(INPUT_DAY_ONE);
	int			nb = 0;

	std::map<int, int>	numbers;
	std::vector<std::pair<int, int>>	occurences;

	unsigned long long int	finalValue = 0;

	while ((nb = _fileParser.readLineToInt()) != -1)
	{
		if (numbers.find(nb) != numbers.end())
			numbers[nb] += 1;
		else
			numbers.insert(numbers.begin(), std::pair<int, int>(nb, 1));
	}

	for (auto nb : numbers)
		occurences.push_back(nb);

	std::sort(occurences.begin(), occurences.end(), cmp);

	std::cout << occurences[0].first << ";" << occurences[1].first << ";" << occurences[2].first << std::endl;

	if (!isPartTwo)
		finalValue = occurences[0].first * occurences[1].first * occurences[2].first;
	else
		finalValue = occurences[occurences.size() - 1].first * occurences[occurences.size() - 2].first * occurences[occurences.size() - 3].first;

	std::cout << "FINAL VALUE = " << finalValue << std::endl;
}