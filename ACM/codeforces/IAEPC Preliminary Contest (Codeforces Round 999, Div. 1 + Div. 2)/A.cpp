#include<bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[105],ax[105],ay[105];
		int j = 0, k = 0;
		for(int i = 0; i<n; i++){
			cin>>a[i];
			
			if(a[i]%2==0){  //Å¼Êý 
				ax[j]=a[i];
				j++;
			}
			else{  //ÆæÊý 
				ay[k]=a[i];
				k++;
			}
		}
		if(j==0&&k==1){
			cout<<"0"<<endl;
		}
		else if(j==0&&k>=2){
			cout<<k-1<<endl;
		}
		else if(j!=0){
			cout<<k+1<<endl;
		} 
	}
	return 0;
}
