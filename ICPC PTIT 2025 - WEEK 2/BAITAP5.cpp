#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

long long pow(long long base, long long exp) {
    long long res = 1;
    while (exp) {
        if (exp & 1) res = res * base % MOD;
        base = base * base % MOD;
        exp >>= 1;
    }
    return res;
}

int main() {
	int t;
	cin >> t;
	while (t--) {
		int n, k, tmp;
		map<int, int> map;
	    cin >> n >> k;
	    int max = 0;
	    for (int i=0; i<n; i++) {
	    	cin >> tmp;
	    	max = tmp;
	    	if (map[tmp]) {
	    		map[tmp] ++;
			} else {
	    		map[tmp] = 1;
			}
		}
		long long m = 0, l = 0;

		for (auto p : map) {
			m += p.second;
			if (p.first + k > max) break;
			if (p.second > 0 && map[p.first + k] > 0) {
				l += map[p.first + k];
				map[p.first + k] = 0;
			}
		}
		int res = pow(2, m) + pow(2, l) - 2;
		cout << res << endl;
	}
}
