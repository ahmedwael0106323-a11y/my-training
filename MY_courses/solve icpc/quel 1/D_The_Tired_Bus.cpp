#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long D, V, M, X;
    cin >> D >> V >> M >> X;

    long long covered = 0;
    long long hours = 0;
    long long slowdowns = 0;

    while (covered < D)
    {
        long long speed = max(V - slowdowns * X, 1LL);
        long long blockDistance = M * speed;

        if (covered + blockDistance >= D)
        {
            long long remaining = D - covered;
            hours += (remaining + speed - 1) / speed;
            covered = D;
        }
        else
        {
            covered += blockDistance;
            hours += M;
            ++slowdowns;
        }
    }

    cout << hours << '\n';
    return 0;
}