#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    long long T, B, t, s;
    cin >> n >> T >> B >> t >> s;
 
    vector<long long> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }
 
    long long available = T - B;
    long long per_q = t + s;
    long long ans = 0;
 
    if (available > 0 && per_q > 0) {
        long long max_q = min<long long>(n, available / per_q);
 
        // Sort marks in descending order to pick the highest positive ones
        sort(p.rbegin(), p.rend());
 
        for (long long i = 0; i < max_q; i++) {
            if (p[i] > 0) {
                ans += p[i];
            } else {
                break;
            }
        }
    }
 
    cout << ans << "\n";
 
    return 0;
 
    // solve with gemini -- 1000-- 
}