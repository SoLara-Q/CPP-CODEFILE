#include<bits/stdc++.h>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;
	int cnt = 0;
	int sum = 0;
	for (int j = a; j <= b; j++) {
		cout << setw(5) << j;
		cnt++;
		sum += j;
		if (cnt % 5 == 0) {
			cout << endl;
		}
	}
	cout << endl;
	cout << "Sum = " << sum<<endl;
	return 0;
}
