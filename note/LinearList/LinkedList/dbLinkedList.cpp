#include<bits/stdc++.h>
using namespace std;

typedef struct DNode{
    ElemType data;
    struct DNode *prior, *next;
}DNode, *DLinklist;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    test();

    return 0;
}