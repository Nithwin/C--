#include <iostream>
#include <vector>
#include <unordered_map>
#include <stack>
using namespace std;

bool dfsSearch(unordered_map<string, vector<string>> graph, string src, string des){
    if(src == des) return true;
    for(string s: graph[src]){
        if(dfsSearch(graph, s, des)) return true;
    }
    return false;
}
int main(){
    unordered_map<string, vector<string>> graph;
    graph["a"] = {"b","c"};
    graph["b"] = {"d"};
    graph["c"] = {"e"};
    graph["d"] = {"f"};
    graph["e"];
    graph["f"];
    cout << dfsSearch(graph,"a","e");
    return 0;
}