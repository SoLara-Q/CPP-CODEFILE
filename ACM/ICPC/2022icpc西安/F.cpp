#include<bits/stdc++.h>
using namespace std; 

void test()
{
    int cnt = 0;
	int sum = 0;
    string str;
	cin>>str;
	for(int i = 0; i<str.size(); i++){
		char s = str[i];
		if(s=='O'){
			cnt++;
		}
		if(s=='X'){
			sum += cnt;
			cnt = 0;
		}
		cout<<cnt<<endl;
	}
	cout<<sum<<endl;
	cnt = 0;
	sum = 0;
}

int main(){
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    // cout.tie(nullptr);
	int T=1;
	cin>>T;
	while(T--){
		// test();
	}
    return 0;
}
