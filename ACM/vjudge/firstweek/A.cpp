#include<bits/stdc++.h>
using namespace std; 

void test()
{
    int cnt = 0;
	int sum = 0;
    string str;
	cin>>str;
	// cout<<str<<"\n";
	int n = str.size();
	for(int i = 0; i<n; i++){
		char s = str[i];
		if(s=='O'){
			cnt++;
		}else if(s=='X'){
			// sum+=cnt;
			cnt = 0;
		}
		sum+=cnt;
		// cout<<cnt<<endl;
	}
	cout<<sum<<"\n";
}



int main(){
    ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T = 1;
	cin>>T;
	while(T--){
		test();
	}
	return 0;
}