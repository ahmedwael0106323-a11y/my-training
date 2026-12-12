#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> evens, odds;
    evens.reserve(n);
    odds.reserve(n);

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x % 2 == 0) {
            evens.push_back(x);
        } else {
            odds.push_back(x);
        }
    }

    int i = 0, j = 0;
    bool first = true;

    while (i < (int)evens.size() && j < (int)odds.size()) {
        if (!first) cout << ' ';
        first = false;

        if (evens[i] < odds[j]) {
            cout << evens[i++];
        } else {
            cout << odds[j++];
        }
    }

    while (i < (int)evens.size()) {
        if (!first) cout << ' ';
        first = false;
        cout << evens[i++];
    }

    while (j < (int)odds.size()) {
        if (!first) cout << ' ';
        first = false;
        cout << odds[j++];
    }

    cout << '\n';
    return 0;
} // solved with gemini -- 1200 -- 
