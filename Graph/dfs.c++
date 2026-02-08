#include <iostream>
#include <vector>
#include <unordered_map>
#include <stack>
using namespace std;
void dfsPrint(unordered_map<string, vector<string>> graph, string source){
    stack<string> stack;
    stack.push(source);
    while(!stack.empty()){
        string cur = stack.top();
        stack.pop();
        cout << cur << " ";
        for(string s: graph[cur]){
            stack.push(s);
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
    dfsPrint(graph,"a");
    return 0;
}
