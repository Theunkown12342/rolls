#include <iostream>
#include <vector>
#include "Die.h"
bool contains(const std::vector<int>& vec, int value);
std::vector<int> rollUntilRepeat(Die& die, std::vector<int> rolls);

int main()
{
	Die d(365);
	std::vector<int>result = rollUntilRepeat(d, {});
	std::cout << "Unique rolls before repeat: ";
	for (int r : result)
		std::cout << r << " " << std::endl;
	std::cout << "Total " << result.size() << std::endl;

	return 0;
}
bool contains(const std::vector<int>& vec, int value)
{
	for (int v : vec)
		if (v == value) return true;
	return false;
}
std::vector<int> rollUntilRepeat(Die& die, std::vector<int> rolls)
{
	int r = die.roll();
	std::cout << "Rolled: " << r << std::endl;
	if (contains(rolls, r))
		return rolls;

	rolls.push_back(r);
	return rollUntilRepeat(die, rolls);
}