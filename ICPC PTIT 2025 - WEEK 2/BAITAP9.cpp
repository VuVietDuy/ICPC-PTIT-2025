#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll C(int n, int k) {
    if (k < 0 || k > n) return 0;
    ll res = 1;
    for (int i = 1; i <= k; ++i) {
        res *= (n - i + 1);
        res /= i;
    }
    return res;
}

int main() {
    int a, b;
    ll k;
    cin >> a >> b >> k;

    string res;
    while (a > 0 || b > 0) {
        if (a == 0) {
            res += 'b';
            --b;
        } else if (b == 0) {
            res += 'a';
            --a;
        } else {
            ll count = C(a + b - 1, a - 1);
            if (k <= count) {
                res += 'a';
                --a;
            } else {
                res += 'b';
                --b;
                k -= count;
            }
        }
    }

    cout << res << '\n';
    return 0;
}
