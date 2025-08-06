#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    long long a[n];
    long long max = 0, sum = 0;
    for (int i=0; i<n; i++) {
    	cin >> a[i];
    	sum += a[i];
    	if (max < a[i]) {
    		max = a[i];
		}
	}
	if (sum - max > max) {
		cout << "Yes";
	} else {
		cout << "No";
	}
}
