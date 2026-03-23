#include <bits/stdc++.h>
using namespace std;

bool isCoprime(int a, int b) {
	if (a == 1 || b == 1) return true; // 任何数与1互质
	while (b != 0) {
		int t = a % b;
		a = b;
		b = t;
	}
	return a == 1;
}

int main() {
	int n, cnt = 0;
	for (int i = 2; ; i++) {
		if (isCoprime(i, 2024)){
			n = i;
			cnt++;
		}
		if(cnt==2024)
		    break;
	}
	cout<<n;
	return 0;
}
