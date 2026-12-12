#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if (n == 1)
    {
        cout << "Wishing You All the Best";
    }
    else if (n == 2)
    {
        cout << " Good Luck";
    }
    else if (n == 3)
    {
        cout << "With My Challenges, Best of Luck";
    }
    else
    {
        cout << "Invalid input. Please enter a number between 1 and 3.";
    }
return 0;
}