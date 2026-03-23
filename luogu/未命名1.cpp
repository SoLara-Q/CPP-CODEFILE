#include<bits/stdc++.h>
using namespace std;
int main(){
    string a,b;
    long long c,d;
    cin>>a>>c>>b>>d;
    
    if(a>="a"&&a<="z" && a == b && c%1 == 0 && d%1 == 0){
    	
            cout<<"valid"<<endl;
            cout<<c-d<<endl;
    }
    else{
        cout<<"Invalid"<<endl;
        cout<<"-1"<<endl;
    }
}
