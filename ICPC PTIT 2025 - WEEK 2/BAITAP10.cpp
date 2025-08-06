#include <bits/stdc++.h>
using namespace std;

int main() {
    long long a;
    cin >> a;
    long long S = 2 * a * a;

    for (long long b = 1; b * b <= S && b <= 100000; ++b) {
        long long b2 = b * b;
        long long c2 = S - b2;
        long long c = sqrt(c2);

        if (c * c == c2 && c <= 100000) {
            if (b != a && c != a && b != c) {
                cout << "YES\n";
                return 0;
            }
        }
    }

    cout << "NO\n";
    return 0;
}
