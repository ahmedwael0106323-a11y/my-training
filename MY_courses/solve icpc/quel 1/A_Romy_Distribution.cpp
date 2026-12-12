#include <iostream>
using namespace std;
int main ()
{
    int R ;
    int N ;
    cin >> R >> N ;
    if (R <= N)
    {
        int sum = N - R ;
        cout << sum; 
    }

    else if (R > N)
    {
        cout <<"-1";
    }
}   