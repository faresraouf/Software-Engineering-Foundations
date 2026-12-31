#include <iostream>
using namespace std;

enum enPerfectNumber
{
	Perfect = 1,
	NotPerfect = 2
};

int ReadPositiveNumber()
{
	int Number = 0;
	do
	{
		cout << "Enter a positive number: ";
		cin >> Number;
	} while (Number <= 0);
	return Number;
}

enPerfectNumber IsPerfectNumber(int Number)
{
	int H = round(Number / 2);
	int Sum = 0;
	for (int i = 1; i <= H; i++)
	{
		if (Number % i == 0)
		{
			Sum += i;
		}
	}

	if (Sum == Number)
		return Perfect;
	else 
		return NotPerfect;
}

void PrintPerfectNumberFromOneToN(int Number)
{
	cout << "All perfect Number from 1 to " << Number << " is:\n";

	for (int i = 1; i <= Number; i++)
	{
		if (IsPerfectNumber(i) == enPerfectNumber::Perfect)
		{
			cout << i << "\n";
		}
	}
}



int main()
{ 
	int Number = ReadPositiveNumber();
	PrintPerfectNumberFromOneToN(Number);
	return 0;
}