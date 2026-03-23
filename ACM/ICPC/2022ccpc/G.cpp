#include<bits/stdc++.h>
using namespace std;
const int N = 2e6+7;
int a[N], ans[N];
int t, n;
int m, k;
int temp = 1;
int exm = 0;
struct node{
	int t,x;
}e[N];


bool cmp(node a, node b) {
    if(a.t < b.t) return true;
    else return false;
}


int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	cin>>t>>n;
	cin>>m>>k;
	int peo = 0, tans;
	int pre=-1;//pre==参与排队的时刻，ans==排队等待的时间 
	for(int i = 1; i<=m; i++){
		cin>>e[i].t>>e[i].x;
	}
	sort(e + 1, e + 1 + m, cmp);
	
	for(int i = 1; i<=m; i++){
		if(e[i].t<t){
		    peo += e[i].x;
			
			
		}else if(pre<0){
			pre = i;tans=e[i].t;
		}
			
	}
	if(n!=peo-k*(pre-1)){
		cout<<"Wrong Record"<<endl;
	}else{
		peo-=k*(pre-1);
			
			//cout<<peo<<" "<<tans<<endl;
			int ans = N, ans1,ans2;
			for(int i = pre; i<=m; i++){
				peo+=e[i].x;
				if(e[i].x==t && n!=peo){
					temp = 0;
				}
				if(peo<=ans){
					ans1 = e[i].t;
					ans2 = peo/k;
					ans=peo;
				}
				peo-=k;
			}
			if(t==0){
				cout<<"Wrong Record"<<endl;
			}else {
				cout<<ans1<<" "<<ans2;
			}
	}
	
}
