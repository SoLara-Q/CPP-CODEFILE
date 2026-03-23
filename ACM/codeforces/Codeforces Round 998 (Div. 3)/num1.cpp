#include<bits/stdc++.h>
using namespace std;


int main() {
	int t;
	cin>>t;
	while(t--){
		int a1, a2, a3[4], a4, a5;
		cin>>a1>>a2>>a4>>a5;
		a3[1] = a1 + a2;
		a3[2] = a4 - a2;
		a3[3] = a5 - a4;
		int cnt = 1;
		if(a3[1] == a3[2]) cnt++;
		if(a3[1] == a3[3]) cnt++;
		if(a3[2] == a3[3]) cnt++;
		if(cnt==4)cnt--;
		
		cout<<cnt<<endl;
		
	}
	return 0;
}
