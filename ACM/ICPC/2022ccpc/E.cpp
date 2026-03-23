#include<bits/stdc++.h>
using namespace std;
const int N = 2e6+7;
int a[N], ans[N];
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		
		
		int x,t,k,n,d;
		cin>>x>>t>>k>>n>>d;
		ans[0]=x; 
		
		for(int i = 1; i<=n; i++){
			cin>>a[i];
			a[n+i]=a[i];
			if(a[i]<=d)ans[i]=ans[i-1]-1;
			else ans[i]=ans[i-1]+1;
			ans[n+i]=ans[i];
		}
		
		int t1 = 0;
		for(int i = 1; i<=2*n; i++){
			if(ans[i]<=k) t1++;
			else t1=0;
			if(t1==t){
				break;
			} 
		}
		if(t1==t){
			cout<<"Yes"<<endl;
		}else cout<<"No"<<endl;
	}
}
