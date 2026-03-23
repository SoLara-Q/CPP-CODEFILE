#include<bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	while (t--) {
		int n, l, r;
		cin >> n >> l >> r;
		int a[100005];
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		int ans = r - l + 1;
		int sum = 0;
		
		if (n == 2 && ans == 1 && a[1]>a[0]) {
				cout << a[1];
		} else {
			sort(a, a + n);
			

			for (int i = 0; i < ans; i++) {
				sum += a[i];
			}

			cout << sum << endl;
		}

	}
	return 0;
}
