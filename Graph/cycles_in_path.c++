#include <iostream>
#include <unordered_map>
#include <vector>
#include <set>
using namespace std;

bool isPath(unordered_map<char, vector<char>> graph, char src, char des, set<char> rep){
    if(src == des) return true;
    if(rep.find(src) != rep.end()) return false;
    rep.insert(src);
    for(auto &i: graph[src]){
        if(isPath(graph, i, des, rep)){
            return true;
        }
    }
    return false;
}

int main(){
    unordered_map<char, vector<char>> graph;
    set<char> rep;
    graph['a'] = {'b','c'};
    graph['b'] = {'a','c'};
    graph['c'] = {'a','b'};
    //rep.insert('a');
    //cout << (rep.find('a') != rep.end());
    cout << isPath(graph, 'a', 'c', rep);
    return 0;
}