#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
// int array = []
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    long long x, p;
    cin >> n >> m >> x >> p;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    long long total_effort = 0;

    // Loop over each column index j (0-indexed)
    for (int j = 0; j < m; j++) {
        long long dust_count = 0;
        for (int i = 0; i < n; i++) {
            if (grid[i][j] == '#') {
                dust_count++;
            }
        }

        if (dust_count > 0) {
            long long individual_cost = dust_count * x;
            long long column_cost = p + j;
            total_effort += min(individual_cost, column_cost);
        }
    }

    cout << total_effort << "\n";

    return 0;
} // solved with gemini -- 900 -- 