#include<bits/stdc++.h>
using namespace std;

void test(){
    int s[24];
    for(int i = 0; i<24; i++){
        cin>>s[i];
    }
    while(1){
        int num;
        cin>>num;
        if(num<0 ||num>23) break;
        else{
            cout<<s[num]<<" ";
            if(s[num]>50)cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
    }
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T = 1;
    //cin>>T;
    while(T--){
        test();
    }
    return 0;
}