#include<bits/stdc++.h>
using namespace std;

string a[4];

int main(){
	cin>>a[0]>>a[1]>>a[2]>>a[3];
	sort(a, a+4);
	for(int i = 0; i<4; i++){
		cout<<a[i];
	}
	return 0;
}
