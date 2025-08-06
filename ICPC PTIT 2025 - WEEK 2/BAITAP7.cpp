#include <bits/stdc++.h>
using namespace std;

int main() {
    long long L0 = 2, L1 = 1, Ln;
    int n;
    cin >> n;
    for (int i=2; i<=n; i++) {
		Ln = L1 + L0;
		L0 = L1;
		L1 = Ln;
	}
	cout << Ln;
    return 0;
}
