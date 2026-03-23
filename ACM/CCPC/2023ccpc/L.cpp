#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Judge {
    int i, j, op;
	long long a, b, d, v;
};

int n, m, K;
vector<Judge> judges;
int max_score = 0;

// 深度优先搜索枚举所有属性组合
void dfs(vector<int>& attributes, int idx) {
    if (idx == n+1) { 
        // 计算当前属性组合的总得分
        int score = 0;
        for (const auto& judge : judges) {
            long long Ai = attributes[judge.i - 1];
            long long Aj = attributes[judge.j - 1];
            long long value = judge.a * Ai + judge.b * Aj;
            
            if (judge.op == 0) {
                // 条件：a*Ai + b*Aj <= d
                if (value <= judge.d) {
                    score += judge.v;
                }
            } else {
                // 条件：a*Ai + b*Aj >= d  
                if (value >= judge.d) {
                    score += judge.v;
                }
            }
        }
        max_score = max(max_score, score);
        return;
    }
    
    // 为第idx个属性尝试所有可能的值(0到K)
    for (int val = 0; val <= K; val++) {
        attributes[idx] = val;
        dfs(attributes, idx + 1);
    }
}

int main() {
    cin >> n >> m >> K;
    judges.resize(m);
    
    for (int i = 0; i < m; i++) {
        cin >> judges[i].i >> judges[i].j >> judges[i].op 
            >> judges[i].a >> judges[i].b >> judges[i].d >> judges[i].v;
    }
    
    vector<int> attributes(n+1, 0);
    dfs(attributes, 0);
    
    cout << max_score << endl;
    return 0;
}
