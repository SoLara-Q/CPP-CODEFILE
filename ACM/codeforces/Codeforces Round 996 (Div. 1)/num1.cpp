#include<bits/stdc++.h>
using namespace std;



int main(){
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int x[105]={0}, y[105]={0}, ax[105]={0}, ay[105]={0};
		int single = n*m*4;
		cin>>x[0]>>y[0];
		ax[0] = 0;//ax,ay ±íÊ¾×ø±ê; 
		ay[0] = 0;
		for(int i = 1; i<n; i++){
			cin>>x[i]>>y[i];
			ax[i]=m-x[i];
			ay[i]=m-y[i];
			single -=ax[i]*2;
			single -=ay[i]*2;
			
		}
		cout<<single<<endl;
		
	} 
	return 0;
} 
