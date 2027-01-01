#include <iostream>
using namespace std;
#include "Utils.h"

void PrintDigits(int Number)
{
	int CurrentDigit = 0;
	while (Number > 0)
	{
		CurrentDigit = Number % 10;
		Number = Number / 10;
		cout << CurrentDigit << endl;
	}
}





int main()
{
	int Number = Utils::ReadPositiveNumber();
	PrintDigits(Number);
	return 0;
}
