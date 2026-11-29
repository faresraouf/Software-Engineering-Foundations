#include <iostream>
#include <string>
using namespace std;

void PrintTableHeader()
{
    cout << "\n\n\t\t\tMultiplication Table From 1 to 10\n\n";
    cout << "\t";
    for (int i = 1; i <= 10; i++)
    {
        cout << i << "\t";
    }
    cout << "\n____________________________________________________________________________________\n";
}

string ColumnSeparator(short Number)
{
    if (Number < 10)
    {
        return "   |";
    }
    else
        return "  |";
}


void PrintMultiplicationTable()
{
    PrintTableHeader();

    for (int i = 1 ; i <= 10 ; i++)
    {
        cout << " " << i  << ColumnSeparator(i) << "\t";

        for (int j = 1 ; j <= 10 ; j++)
        {
            cout << i * j << "\t";
        }
        cout << endl;
    }
}



int main()
{
    PrintMultiplicationTable();
    return 0;
}
