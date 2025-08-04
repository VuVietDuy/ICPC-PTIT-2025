#include <bits/stdc++.h>
using namespace std;

struct Point {
	int x, y;
};

// Cong thuc dien tich tam giac
// Dien tich = 1/2 * | x1(y2 - y3) + x2(y3 - y1) + x3(y1 - y2) |
bool check(Point a, Point b, Point c) {
	int area = a.x * (b.y - c.y) + b.x * (c.y - a.y) + c.x * (a.y - b.y);
	return area != 0;
}

int main() {
    int n;
    cin >> n;
    Point p[n];
	for (int i = 0; i < n; i++) {
		cin >> p[i].x >> p[i].y;
	}
	int res = 0;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			for (int k = j + 1; k < n; k++) {
				if (check(p[i], p[j], p[k])) {
					res++;
				}
			}
		}
	}
	cout << res << endl;
	return 0;
}
