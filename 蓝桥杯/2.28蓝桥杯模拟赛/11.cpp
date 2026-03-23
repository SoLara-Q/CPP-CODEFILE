#include<bits/stdc++.h>
using namespace std;

int n, m, cnt = 0;
int e[10005], v[10005];
int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> e[i];
	}
	cin >> m;
	for (int i = 0; i < m; i++) {
		cin >> v[i];
	}
	
	for (int i = 0; i < n; i++) {
		int t = 0;
		for (int j = 0; j < m; j++) {
			if (v[j] >= e[i]) {
				cnt++;
				v[j] = -1;
				t=1;
				//cout << e[i] << " ";
				break;
			}
		}
		if(t==0)break;
	}
	cout<<cnt<<endl;
	return 0;
}
