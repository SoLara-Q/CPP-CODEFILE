#include<bits/stdc++.h>
using namespace std;

void test(){
    string str;
    cin>>str;
    if(str.length()==6){
        for(int i = 0; i<4; i++){
            cout<<str[i];
        }
        cout<<"-"<<str[4]<<str[5];
    }else if(str.length()==4){
        if(str[0]<= '1' ||str[0] == '2' && str[1]<'2'){
            cout<<"20";
        }else{
            cout<<"19";
        }
        cout<<str[0]<<str[1]<<"-"<<str[2]<<str[3]<<endl;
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