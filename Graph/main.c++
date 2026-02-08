#include <iostream>
#include <vector>
#include <list>
#include <iterator>
using namespace std;

class Edge{
    public:
        int DestinationVertexID;
        int weight;
    Edge(){

    }
    Edge(int ID, int w){
        DestinationVertexID = ID;
        weight = w;
    }
    void setEdgeValues(int ID, int w){
        DestinationVertexID = ID;
        weight = w;
    }
    void setWeight(int w){
        weight = w;
    }
    int getDestinationVertexID(){
        return DestinationVertexID;
    }
    int getWeight(){
        return weight;
    }
};

class Vertex{
    public:
    int state_id;
    string state_name;
    list<Edge> edgeList;
    Vertex(int id, string sname){
        state_id = id;
        state_name = sname;
    }
    int getStateID(){
        return state_id;
    }
    string getStateName(){
        return state_name;
    }
    void setID(int id){
        state_id = id;
    }
    void setStateName(string sname){
        state_name = sname;
    }
    void addEdge(int desID, int weight){
        Edge e(desID, weight);
        edgeList.push_back(e);
    }
    list<Edge> getEdgeList(){
        return edgeList;
    }
};


class Graph{
    public:
        vector<Vertex> vertices;
    void addVertex(int id, string name){
        Vertex v(id, name);
        vertices.push_back(v);
    }

    void addEdge(int fromID, int toID, int weight){
        for(auto& vertex:vertices){
            if(vertex.state_id == fromID){
                vertex.addEdge(toID, weight);
            }
        }

    }
    void printGraph(){
        for(auto &v: vertices){
            cout << "( " << v.getStateName() << " ) --> " ;
            for(auto &edge: v.edgeList){
                cout << edge.DestinationVertexID << "( " << edge.weight << " ) ";
            }
            cout << "\n";
        }
    }

};
int main(){
    Graph g;
    g.addVertex(1, "Tamil Nadu");
    g.addVertex(2, "Karnataka");
    g.addVertex(3, "Kerala");

    g.printGraph();
    return 0;
}