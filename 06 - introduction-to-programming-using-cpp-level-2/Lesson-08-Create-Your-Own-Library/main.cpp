#pragma once
#include <iostream>
using namespace std;


namespace Utils
{
	int ReadPositiveNumber()
	{
		int Number = 0;
		do
		{
			cout << "Please enter a postive number! ";
			cin >> Number;

		} while (Number <= 0);
		return Number;
	}

	int ReadNumberInRange(int From, int To)
	{
		int Number = 0;
		do
		{
			cout << "Please enter a number between ( " << From << " and " << To << " ) : ";
			cin >> Number;

		} while (Number < From || Number > To);
		return Number;
	}


	bool IsPerfectNumber(int Number)
	{
		if (Number <= 1)
			return false;

		int Half = Number / 2;
		int Sum = 0;
		for (int i = 1; i <= Half; i++)
		{
			if (Number % i == 0)
			{
				Sum += i;
			}
		}
		return Sum == Number;
	}
}