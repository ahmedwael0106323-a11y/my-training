#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int k, m;
    cin >> k >> m;

    // قيمة ابتدائية كبيرة أكبر من أقصى مجموع ممكن (100 * 100 = 10000)
    int min_time = 1000000;

    for (int i = 0; i < k; i++) {
        int route_sum = 0;
        for (int j = 0; j < m; j++) {
            int t;
            cin >> t;
            route_sum += t;
        }
        min_time = min(min_time, route_sum);
    }

    cout << min_time << "\n";

    return 0;
}