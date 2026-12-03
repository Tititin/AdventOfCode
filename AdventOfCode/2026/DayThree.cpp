#include "DayThree.h"

bool checkSquare(const std::vector<std::string>& _treeMap, const t_Pos& _startPos, const int& _squareSize)
{
	if (_startPos.x + _squareSize < _treeMap[0].size()
		&& _startPos.y + _squareSize < _treeMap.size())
	{
		if (_treeMap[_startPos.y][_startPos.x + _squareSize] == '#'
			&& _treeMap[_startPos.y + _squareSize][_startPos.x] == '#'
			&& _treeMap[_startPos.y + _squareSize][_startPos.x + _squareSize] == '#')
			return (true);
		return (false);
	}
	return (false);
}

int checkSquarePartTwo(const std::vector<std::string>& _treeMap, const t_Pos& _startPos, const int& _squareSize, const int& _rotation)
{
	int	nbSquares = 0;

	if (_startPos.x + _squareSize - _rotation < _treeMap[0].size()
		&& _startPos.y + _squareSize < _treeMap.size())
	{
		if (_treeMap[_startPos.y + _rotation][_startPos.x + _squareSize - _rotation] == '#' // TOP RIGHT
			&& (_startPos.x - _rotation >= 0 && _treeMap[_startPos.y + _squareSize - _rotation][_startPos.x - _rotation] == '#') // BOTTOM LEFT
			&& _treeMap[_startPos.y + _squareSize][_startPos.x + _squareSize - _rotation * 2] == '#') // BOTTOM RIGHT
			nbSquares += 1;
	}
	return (nbSquares);
}

void dayThree(const bool& isPartTwo)
{
	FileParser	_fileParser(INPUT_DAY_THREE);
	std::string	line;

	std::vector<std::string>	treeMap;
	std::vector<t_Pos>			treePos;
	t_Pos						pos = t_Pos{ 0, 0 };

	unsigned long long int	finalValue = 0;

	while ((line = _fileParser.readLineToString()) != "")
	{
		while (pos.x != line.size())
		{
			if (line[pos.x] == '#')
				treePos.push_back(pos);
			pos.x += 1;
		}
		treeMap.push_back(line);
		pos.x = 0;
		pos.y += 1;
	}
	for (int i = 1; i < treeMap.size(); i++)
	{
		for (auto tree : treePos)
		{
			if (isPartTwo)
			{
				for (int rot = 0; rot < i; rot++)
					finalValue += checkSquarePartTwo(treeMap, tree, i, rot);
			}
			else if (checkSquare(treeMap, tree, i))
				finalValue += 1;
		}
	}

	std::cout << "FINAL VALUE = " << finalValue << std::endl;
}