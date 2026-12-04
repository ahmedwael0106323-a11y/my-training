#include <iostream>
using namespace std;

int main()
{
    int num;
    for (;true;)
    {
        cout << "enter your age :";
        cin >> num;

        if (num < 18)
        {
            cout << "you are young \n";
            break;
        }
        else
        {
            cout << "you are adult \n";
            break;
        }
    }
    return 0;
}
