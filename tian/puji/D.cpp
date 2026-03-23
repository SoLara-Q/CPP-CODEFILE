#include<bits/stdc++.h>
using namespace std;

void test(){
    int n;
    double s;
    cin>>n>>s;
    while(n--){
        double s1;
        cin>>s1;
        if(s1<s){
            
            printf("On Sale! %.1f\n",s1);
        }
    }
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