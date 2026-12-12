#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    string s, t;
    cin >> n >> m >> s >> t;

    int ans = 1e9;

    // Try every valid starting index i in s for a substring of length m
    for (int i = 0; i <= n - m; i++) {
        int moves = 0;
        for (int j = 0; j < m; j++) {
            int cur = t[j] - '0';
            int target = s[i + j] - '0';
            moves += (target - cur + 10) % 10;
        }
        ans = min(ans, moves);
    }

    cout << ans << "\n";

    return 0;
} // solved with gemini  -- 1000 --- 