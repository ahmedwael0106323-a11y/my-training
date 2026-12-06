#include <iostream>
using namespace std;

int main()
{
    int number;
    cin >> number;

    int hundreds = number / 100;
    int tens = (number / 10) % 10;
    int ones = number % 10;

    if (hundreds == tens && tens == ones)
        cout << "Yes";
    else
        cout << "No";
}