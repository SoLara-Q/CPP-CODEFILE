#include <bits/stdc++.h>
using namespace std;

void test(){
    int n;
    cin >> n;
    vector<int> a;
    a.push_back(n);
    while(n > 1){
        if(n % 2 == 0){
            n/=2;
            a.push_back(n);
        }else{
            n = 3*n + 1;
            a.push_back(n);
        }
    }
    for(int i = a.size()-1; i >= 0; i--){
        cout << a[i] << " ";
    }
}
int main()
{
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