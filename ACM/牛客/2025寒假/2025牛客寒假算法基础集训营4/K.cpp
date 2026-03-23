#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int x, y, z;
		int a, b, c;
		cin>>x>>y>>z>>a>>b>>c;
		int k[3];
		k[0]=a*x;
		k[1]=b*y;
		k[2]=c*z;
		sort(k, k+3);
		cout<<k[2]<<endl;
	}
	return 0;
} 
