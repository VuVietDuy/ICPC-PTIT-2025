#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n], b[n];
    map<int, int> map;

	int sum = 0;
    for (int i=0; i<n; i++) {
    	cin >> a[i];
    	sum += a[i];
	}
	for (int i=0; i<n; i++) {
    	cin >> b[i];
    	map[b[i]] = a[i];
	}
	
	sort(b, b + n, greater<int>());
	
	int sumKt = 0, sumDc = 0, countB = 0;
	for (int i=0; i<n; i++) {
    	sumKt += b[i];
    	sumDc += map[b[i]];
    	countB += 1;
    	if (sumKt >= sum) {
    		break;
		}
	}
	cout << countB << " " << sum - sumDc;
}
