#include <iostream>
#include <vector>
#include <unordered_set>
#include <queue>
using namespace std;

bool isCycle(int V, vector<vector<int>> &edges)
{
    // Code here
    queue<int> que;
    unordered_set<int> freq;
    que.push(0);
    while (!que.empty())
    {
        int cur = que.front();
        que.pop();
        if (freq.find(cur) != freq.end())
            return true;
        freq.insert(cur);
        for (int i : edges[cur])
        {
            que.push(i);
        }
    }
    return false;
}

int main(){
    vector<vector<int>> arr = {{0,1},
{0,2},
{1,2},
{2,3},};
    cout << isCycle(0, arr);
    return 0;
}