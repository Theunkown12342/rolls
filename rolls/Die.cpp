#include "Die.h"
#include <iostream>

Die::Die(int sides) : sides(sides) {
	srand(time(nullptr));
}
int Die::roll()
{
	return rand() % sides + 1;
}
