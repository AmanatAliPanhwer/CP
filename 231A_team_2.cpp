#include <bits/stdc++.h>
using namespace std;

bool canSolve(int p, int v, int t) {
    return (p + v + t >= 2);
}

void solve() {
    int n;
    cin >> n;
    int count = 0;
    while (n--) {
        int P, V, T;
        cin >> P >> V >> T;
        if (canSolve(P, V, T)) {
            count++;
        }
    }
    cout << count << "\n"; 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}