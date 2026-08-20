#include <iostream>
using namespace std;

void checkBinary(int num)
{
    int original = num;
    bool isBinary = true;

    while (num > 0)
    {
        int digit = num % 10;

        if (digit != 0 && digit != 1)
        {
            isBinary = false;
            break;
        }

        num = num / 10;
    }

    if (isBinary)
        cout << original << " is a Binary Number";
    else
        cout << original << " is not a Binary Number";
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    checkBinary(num);

    return 0;
}