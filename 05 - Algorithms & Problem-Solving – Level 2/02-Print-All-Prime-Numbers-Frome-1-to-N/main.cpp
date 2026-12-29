#include <iostream>
#include <cmath>
using namespace std;

enum enPrymeNotPryme{Pryme = 1, NotPryme = 2};

int ReadNumber()
{
    int Number;

    do
    {
        cout << "Please enter a positive number! ";
        cin >> Number;
    }while (Number < 0);
    return Number;
}

enPrymeNotPryme CheckIsPrayme(int Number)
{
    if (Number < 2)
        return enPrymeNotPryme::NotPryme;
    int H = round(Number / 2);

    for (int i = 2; i <= H; i++)
    {
        if (Number % i == 0)
            return enPrymeNotPryme::NotPryme;

    }
    return enPrymeNotPryme::Pryme;
}


void PrintAllPrymeNumber(int Number)
{
    cout << "All pryme numbers frome 2 to " << Number << " is: \n";

    for (int i = 2; i <= Number; i++)
    {
        if (CheckIsPrayme(i) == enPrymeNotPryme::Pryme)
        {
            cout << i << "\n";
        }
    }
}

int main()
{
    PrintAllPrymeNumber(ReadNumber());
    return 0;
}
