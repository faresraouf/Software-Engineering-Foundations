#include <iostream>
using namespace std;

int ReadIntNumberInRange(int From, int To)
{
    int Number;
    bool IsFirstAttempt = true;

    do
    {
        if (!IsFirstAttempt)
        {
            cout << "Wrong Number,";
        }
        IsFirstAttempt = false;

        cout << "Please enter a number between " << From << " and " << To << endl;
        cin >> Number;

    } while (Number < From || Number > To);

    return Number;
}

int main() {

    cout << "\n The Number is " << ReadIntNumberInRange(18, 45) << endl;
    return 0;
}