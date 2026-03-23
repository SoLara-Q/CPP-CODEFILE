#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		long long a[10005], b[10005];
		long long n,k,cnt = 0;
		cin>>n>>k;
		for(int i = 0; i<n; i++){
			cin>>a[i];
		}
		
		for(int i = 0; i<n; i++){
			for(int j = i+1; j<n; j++)
			if(a[i]==a[j]){
				a[j] = -2*k;
			}
			//cout<<a[i]<<" ";
		}
		//cout<<endl;
		
		for(int i = 0; i<n; i++){
			b[i] = k-a[i];
			
		}

		for(int i = 0; i<n; i++){
			for(int j = i; j<n; j++){
				if(b[i]==a[j]) {
				cnt++;	
				
				}
			}
		}
		cout<<cnt<<endl;
		
	}
	
	return 0;
} 
