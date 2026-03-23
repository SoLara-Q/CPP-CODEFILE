#include<bits/stdc++.h>
using namespace std;
int a[11];
int main(){
	int n,m;
	cin>>n>>m;
	for(int i = n; i <= m; i++){
		for(int k = i; k ;k /= 10){
			a[k%10]++;
		}
	}
	for(int i = 0; i<10; i++){
		cout<<a[i]<<" ";
	}
	return 0;
} 
