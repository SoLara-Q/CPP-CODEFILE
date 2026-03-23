#include<bits/stdc++.h>
using namespace std;

bool Same(int u1, int v1, int u2, int v2){
	if(u1==u2 && v1==v2) return false;
	else if(u1==v2 && u2==v1) return false;
	return true;
}
int main(){
	int n;
	cin>>n;
	int u[100005], v[100005];
	
	for(int i = 0; i<n-1; i++){
		cin>>u[i]>>v[i];
	}
	
	int minu=u[0], minv=v[0];
	bool k = true;
	
	for(int i = 0; i<n-1; i++){
		for(int j = i+1; j<n-1; j++){
			k = Same(u[i],v[i],u[j],v[j]);
			if(!k)break;
		}
		if(!k)break;
	}
	
	if(k){
	for(int i = 1; i<n-1; i++){
		if(minu==u[i]) {
		minu=v[i];	
		}
		else if(minu==v[i]){
			minu = u[i];
		}
		else if(minv==u[i]){
			minv = v[i];
		}
		else if(minv==v[i]){
			minv = u[i];
		}
	}
	cout<<minu<<" "<<minv<<endl;
	}
	else cout<<"-1"<<endl;
	
	return 0;
}
