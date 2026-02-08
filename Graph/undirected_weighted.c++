#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    unordered_map<string, vector<pair<string,int>>> graph;
    graph["Salem"].push_back({"Chennai", 340});
    graph["Chennai"].push_back({"Salem", 340});

    graph["Salem"].push_back({"Coimbatore", 160});
    graph["Coimbatore"].push_back({"Salem", 160});
    
    graph["Chennai"].push_back({"Coimbatore", 200});
    graph["Coimbatore"].push_back({"Chennai", 200});

    for(auto &city: graph){
        cout << city.first << " : ";
        for(auto &connections: city.second){
            cout << " >--(" << connections.second << "km)--> " << connections.first << " ";
        }
        cout << "\n";
    }
    return 0;   
}