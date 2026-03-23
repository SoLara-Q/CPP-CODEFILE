#include<bits/stdc++.h>
using namespace std;

int n;
int a[10005];
int main(){
	cin>>n;
	for(int i = 0; i<n; i++){
		cin>>a[i];
	}
	int max = a[0], cnt = 1;
	for(int i = 0; i<n; i++){
		if(a[i]>max){
			cnt++;
			max = a[i];
		}
	}
	cout<<cnt<<endl;
	return 0;
} 
