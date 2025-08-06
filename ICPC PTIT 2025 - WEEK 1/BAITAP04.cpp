#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int> f;
	f.push_back(a[0]);
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < f.size(); j++) {
			if (a[i] > f[j]) {
				f[j] = a[i];
				a[i] = -1;
				break;
			}
		}
		if (a[i] != -1) {
			f.push_back(a[i]);
		}
	}
	cout << f.size() << endl;
	return 0;
}
