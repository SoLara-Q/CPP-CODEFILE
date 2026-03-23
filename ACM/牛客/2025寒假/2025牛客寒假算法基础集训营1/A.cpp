#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n){
	if(n<2){
		return false;
		
	}
	for(int i = 2; i<=sqrt(n); i++){
		if(n%i == 0){
			return false;
		}
	}
	return true;
}
int main() {
	int t;
	cin >> t;
	while (t--) {
		int n;
		cin >> n;
		int a[100005];
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		sort(a, a + n);
		int max = a[n - 1];
		if (a[0] == 1) cout << "-1" << endl;
		else {
			for(int i = a[n-1]+1; ;i++){
				if(isPrime(i)){
					cout<<i<<endl;
					break;
				}
			}
		}
	}
	return 0;
}
