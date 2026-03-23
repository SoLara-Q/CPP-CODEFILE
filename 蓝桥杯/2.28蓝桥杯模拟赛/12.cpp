#include<bits/stdc++.h>
using namespace std;

int n, m, sum = 0;
int a[105][5005], sumr[105], sumc[5005];

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> a[i][j];
			sumr[i] += a[i][j];
		}
	}
	for (int i = 1; i <= m; i++) {
		for (int j = 1; j <= n; j++) {
			sumc[i] += a[j][i];
		}
	}

	int c1[2], c2[2];
	c1[0] = max_element(sumc, sumc + m) - sumc;
	c1[1] = sumc[c1[0]];
	sumc[c1[0]] = -1001;
	c2[0] = max_element(sumc, sumc + m) - sumc;
	sumr[c1[0]] = c1[1];
	c2[1] = sumc[c2[0]];
	
	int r1[2], r2[2];
	r1[0] = max_element(sumr, sumr + n) - sumr;
	r1[1] = sumr[r1[0]];
	sumr[r1[0]] = -1001;
	r2[0] = max_element(sumr, sumr + n) - sumr;
	sumr[r1[0]] = r1[1];
	r2[1] = sumr[r1[0]];


	if (r1[0] > r2[0]) {
		int temp;
		temp = r1[0];
		r1[0] = r2[0];
		r2[0] = temp;
	}
	if (c1[0] > c2[0]) {
		int temp;
		temp = c1[0];
		c1[0] = c2[0];
		c2[0] = temp;
	}
	
	sum = r1[1]+r2[1]+c1[1]+c2[1];
	for(int i = r1[0]; i<r2[0]; i++){
		for(int j = c1[0]; j<c2[0]; j++){
			sum-=a[i][j];
		}
	}
	cout << sum;
	return 0;
}
