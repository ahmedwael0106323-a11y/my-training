#include <iostream>
using namespace std;

int main()
{
    long long n, b; // n = number of travelers, b = total fare
    cin >> n >> b;

    long long perTraveler = (b + n - 1) / n;
    long long totalTip = n * perTraveler - b;

    cout << perTraveler << ' ' << totalTip;
    return 0;
}