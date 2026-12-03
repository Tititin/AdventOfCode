#pragma once

#include "FileParser.h"

bool checkSquare(const std::vector<std::string>& _treeMap, const t_Pos& _startPos, const int& _squareSize);
int	 checkSquarePartTwo(const std::vector<std::string>& _treeMap, const t_Pos& _startPos, const int& _squareSize, const int& _rotation);

void dayThree(const bool& isPartTwo = false);