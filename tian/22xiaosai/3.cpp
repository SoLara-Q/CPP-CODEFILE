#include<bits/stdc++.h>
using namespace std;

void test(){
    int a;
    cin>>a;
    if(a%13 == 0){
        cout<<a<<"\n";
    }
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