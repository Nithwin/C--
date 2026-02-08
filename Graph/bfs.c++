#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;

void bfsPrint(unordered_map<string, vector<string>> graph, string source){
    queue<string> queue;
    queue.push(source);
    while(!queue.empty()){
        string cur = queue.front();
        cout << cur << " ";
        queue.pop();
        for(string s: graph[cur]){
            queue.push(s);
        }
    }
}
int main(){
    unordered_map<string, vector<string>> graph;
    graph["a"] = {"b","c"};
    graph["b"] = {"d"};
    graph["c"] = {"e"};
    graph["d"] = {"f"};
    graph["e"];
    graph["f"];
    bfsPrint(graph,"a");
    return 0;
}