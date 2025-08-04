#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long a[n];
	deque<int> b;
    for (int i=0; i<n; i++) {
    	cin >> a[i];
		if (i % 2 == 1) {
			b.push_back(a[i]);
		} else {
			b.push_front(a[i]);
		}
	}
	if (n % 2 == 0) {
		for (int i=0; i<n; i++) {
			cout << b.back() << " ";
			b.pop_back();
		}
	} else {
		for (int i=0; i<n; i++) {
			cout << b.front() << " ";
			b.pop_front();
		}
	}
}
