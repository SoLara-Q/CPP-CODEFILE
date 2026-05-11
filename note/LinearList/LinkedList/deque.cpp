#include <bits/stdc++.h>
using namespace std;

using ElemType = int;

// 双端队列结点
typedef struct DNode {
    ElemType data;
    struct DNode *prior, *next;
} DNode;

// 链式双端队列
typedef struct LinkDeque {
    DNode *front;   // 头哨兵结点
    DNode *rear;    // 尾哨兵结点
    int length;     // 队列长度
} LinkDeque;

// 初始化双端队列
bool InitDeque(LinkDeque &Q) {
    Q.front = (DNode *)malloc(sizeof(DNode));
    Q.rear = (DNode *)malloc(sizeof(DNode));

    if (Q.front == NULL || Q.rear == NULL) {
        return false;
    }

    // 初始状态：front <-> rear
    Q.front->prior = NULL;
    Q.front->next = Q.rear;

    Q.rear->prior = Q.front;
    Q.rear->next = NULL;

    Q.length = 0;

    return true;
}

// 判断双端队列是否为空
bool Empty(LinkDeque Q) {
    return Q.length == 0;
}

// 求双端队列长度
int Length(LinkDeque Q) {
    return Q.length;
}

// 队头入队
bool PushFront(LinkDeque &Q, ElemType e) {
    DNode *s = (DNode *)malloc(sizeof(DNode));
    if (s == NULL) return false;

    s->data = e;

    // 插入到 front 后面
    DNode *p = Q.front->next;

    s->prior = Q.front;
    s->next = p;

    Q.front->next = s;
    p->prior = s;

    Q.length++;

    return true;
}

// 队尾入队
bool PushBack(LinkDeque &Q, ElemType e) {
    DNode *s = (DNode *)malloc(sizeof(DNode));
    if (s == NULL) return false;

    s->data = e;

    // 插入到 rear 前面
    DNode *p = Q.rear->prior;

    s->next = Q.rear;
    s->prior = p;

    p->next = s;
    Q.rear->prior = s;

    Q.length++;

    return true;
}

// 队头出队
bool PopFront(LinkDeque &Q, ElemType &e) {
    if (Empty(Q)) return false;

    DNode *p = Q.front->next;

    e = p->data;

    Q.front->next = p->next;
    p->next->prior = Q.front;

    free(p);

    Q.length--;

    return true;
}

// 队尾出队
bool PopBack(LinkDeque &Q, ElemType &e) {
    if (Empty(Q)) return false;

    DNode *p = Q.rear->prior;

    e = p->data;

    Q.rear->prior = p->prior;
    p->prior->next = Q.rear;

    free(p);

    Q.length--;

    return true;
}

// 获取队头元素
bool GetFront(LinkDeque Q, ElemType &e) {
    if (Empty(Q)) return false;

    e = Q.front->next->data;

    return true;
}

// 获取队尾元素
bool GetBack(LinkDeque Q, ElemType &e) {
    if (Empty(Q)) return false;

    e = Q.rear->prior->data;

    return true;
}

// 从队头到队尾打印
void PrintDeque(LinkDeque Q) {
    DNode *p = Q.front->next;

    int cnt = 0;

    cout << "========= start ========" << endl;

    while (p != Q.rear) {
        cnt++;
        cout << "Q[" << cnt << "] = " << p->data << "\n";
        p = p->next;
    }

    cout << "========= end ==========" << endl;
}

// 从队尾到队头打印
void ReversePrintDeque(LinkDeque Q) {
    DNode *p = Q.rear->prior;

    int cnt = Q.length;

    cout << "========= reverse start ========" << endl;

    while (p != Q.front) {
        cout << "Q[" << cnt << "] = " << p->data << "\n";
        p = p->prior;
        cnt--;
    }

    cout << "========= reverse end ==========" << endl;
}

// 销毁双端队列
void DestroyDeque(LinkDeque &Q) {
    DNode *p = Q.front;

    while (p != NULL) {
        DNode *q = p->next;
        free(p);
        p = q;
    }

    Q.front = NULL;
    Q.rear = NULL;
    Q.length = 0;
}

void test() {
    LinkDeque Q;

    InitDeque(Q);

    // 队尾入队
    PushBack(Q, 10);
    PushBack(Q, 20);
    PushBack(Q, 30);

    // 队头入队
    PushFront(Q, 5);
    PushFront(Q, 1);

    // 当前队列：1 5 10 20 30
    PrintDeque(Q);

    cout << "length = " << Length(Q) << "\n";

    ElemType e;

    // 获取队头
    if (GetFront(Q, e)) {
        cout << "front = " << e << "\n";
    }

    // 获取队尾
    if (GetBack(Q, e)) {
        cout << "back = " << e << "\n";
    }

    // 队头出队
    if (PopFront(Q, e)) {
        cout << "pop front = " << e << "\n";
    }

    // 队尾出队
    if (PopBack(Q, e)) {
        cout << "pop back = " << e << "\n";
    }

    // 当前队列：5 10 20
    PrintDeque(Q);

    ReversePrintDeque(Q);

    cout << "length = " << Length(Q) << "\n";

    DestroyDeque(Q);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    test();

    return 0;
}