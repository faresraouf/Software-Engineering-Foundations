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

void Printresult(enPerfectNumber Result)
{
	if (Result == Perfect)
		cout << "The number is perfect." << endl;
	else
		cout << "The number is not perfect." << endl;
}

int main()
{ 
	int Number = ReadPositiveNumber();
	enPerfectNumber Result = IsPerfectNumber(Number);
	Printresult(Result);
	return 0;
}