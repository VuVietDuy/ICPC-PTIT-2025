#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
	cin >> s;
	int l = -1, r = -1;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == 'A' && l == -1) {
			l = i;
		}
		if (s[i] == 'Z') {
			r = i;
		}
	}
	cout << r - l + 1 << endl;
	return 0;
}
