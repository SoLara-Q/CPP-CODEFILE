#include <bits/stdc++.h>

using namespace std;
const int N = 2e6+7;
int arr[N],pre[N];
int n,k;
int top = -1,num = -1;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
    cin>>n>>k;
    
    for(int i = 1; i<=n; i++){
		cin>>arr[i];
		arr[i+n]=arr[i];
		if(num<arr[i]) num = arr[i], top = i;
		
	}
	//cout<<"ok"<<endl; 
	if(k>=n-1){
		cout<<top<<endl;
		return 0;
	}
	else{
		for(int i = 1; i<=2*n; i++){
			pre[i]=max(arr[i], pre[i-1]);
		}
		for(int i = 1; i<=2*n; i++){
			if(arr[i]==pre[i] && pre[i+k-1]==arr[i]){
				cout<<i<<endl;
				return 0;
			}
		}
	}
		
			
	
	
    return 0;
}
