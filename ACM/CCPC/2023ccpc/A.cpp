#include <iostream>
#include <vector>
using namespace std;

bool solveTestCase() {
    // 棋盘表示：10个格子（1-9），每个格子是一个棋子堆
    vector<int> stacks[10];
    
    // 初始化棋盘状态
    stacks[2] = {1}; // 2号格子：紫色
    stacks[3] = {2}; // 3号格子：绿色
    stacks[4] = {3}; // 4号格子：黄色

    // 处理12张行动卡片
    for (int i = 0; i < 12; i++) {
        int color, step;
        cin >> color >> step;
        
        int pos = -1;   // 棋子当前所在格子
        int idx = -1;   // 棋子在堆中的位置索引
        
        // 在棋盘上查找指定颜色的棋子
        for (int j = 1; j <= 9; j++) {
            for (int k = 0; k < stacks[j].size(); k++) {
                if (stacks[j][k] == color) {
                    pos = j;
                    idx = k;
                    break;
                }
            }
            if (pos != -1) break; // 找到后跳出循环
        }
        
        // 计算目标位置
        int new_pos = pos + step;
        
        cout<<*(stacks[pos].begin())<<" ";
        // 移动棋子及其上方的所有棋子
        vector<int> temp(stacks[pos].begin() + idx, stacks[pos].end());
        stacks[pos].erase(stacks[pos].begin() + idx, stacks[pos].end());
        stacks[new_pos].insert(stacks[new_pos].end(), temp.begin(), temp.end());
    }
    
    // 检查最终状态
    if (stacks[9].size() != 3) return false; // 必须恰好有3个棋子
    
    bool found1 = false, found2 = false, found3 = false;
    for (int color : stacks[9]) {
        if (color == 1) found1 = true;
        else if (color == 2) found2 = true;
        else if (color == 3) found3 = true;
    }
    
    return found1 && found2 && found3;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int T;
    cin >> T;
    
    while (T--) {
    	
        if (solveTestCase()) {
            cout << "Y\n";
        } else {
            cout << "N\n";
        }
    }
    
    return 0;
}
