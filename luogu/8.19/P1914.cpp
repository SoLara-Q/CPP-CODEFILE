#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 10005;

void test(){
    int x;
	string a;
	cin>>x>>a;
	for(int i=0;i<a.size();i++){
		if(int(a[i])+x>'z')  cout<<char(int(a[i])+x-26);
		else cout<<char(int(a[i])+x);
	}
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cout<<T;
    while(T--){
        test();
    }
    return 0;
}