#include<bits/stdc++.h>
using namespace std;

struct con{
    int m = -1;
    int s = -1;
    int sum = 0;
    int ave = 0;
};

void test(){
    int n = 0;
    cin>>n;
    con student[n];
    con you;
    for(int i = 0; i<n; i++){
        cin>>student[i].m>>student[i].s;
        student[i].sum = student[i].m*60 + student[i].s;
    }
    cin>>you.m>>you.s;
    you.sum = you.m * 60 + you.s;
    int ansm = -1, anss = -1, ansid = 0;
    int minans = 3605;
    for(int i = 0; i<n; i++){
        if(student[i].sum>you.sum){
            student[i].ave = student[i].sum - you.sum; 
        }else student[i].ave = you.sum - student[i].sum;
        if(minans>student[i].ave){
            minans = student[i].ave;
        }
    }
    //cout<<minans<<endl;
    for(int i = 0; i<n; i++){
        if(minans == student[i].ave){
            ansid++;
        }
    }
    ansm = minans/60;
    minans -= ansm * 60;
    anss = minans;
    cout<<ansid<<"\n"<<ansm<<" "<<anss<<"\n";
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int T = 1;
    // cin>>T;
    while(T--){
        test();
    }
    return 0;
}