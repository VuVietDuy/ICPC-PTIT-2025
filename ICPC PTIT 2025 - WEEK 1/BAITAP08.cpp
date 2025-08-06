#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
	while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a > b) {
            long long temp = a;
            a = b;
            b = temp;
        }
        long long k = 0;
        while (a < b) {
            k++;
            a += k;
        }        
        long long d = a - b;
        if (d == 0) {
            cout << k << endl;
            continue;
        }
        if (d % 2 == 0) {
            cout << d << endl;
        } else {
            if (k % 2 == 0) {
                cout << k + 1 << endl;
            } else {
                cout << k + 2 << endl;
            }
        }
    }
    
	return 0;
}
