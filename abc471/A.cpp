#include<bits/stdc++.h>
using namespace std;

void test(){
    double a,b;
    cin>>a>>b;
    double ans[5];
    ans[1] = a+b;
    ans[2] = a-b;
    ans[3] = a*b;
    ans[4] = a/b;
    // cout<<ans4;
    for(int i = 1; i<5; i++){

        if(ans[i] == 9 ){
            cout<<"Nine";
            return;
        }
    }

    cout<<"Nein";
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