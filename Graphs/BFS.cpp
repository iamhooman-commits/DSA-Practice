#include <iostream>
#include <vector>
#include <list>
#include <queue>

using namespace std;

class Graph{
    int V; //--> Number of vertices...
    list<int> *l; //Basically we want a DYNAMIC array of LISTS(jismein humare harr vertex ke neighbor store honge....)
    public:
        Graph(int V){
            this->V = V;
            l = new list<int>[V]; //int * arr = new int[3];
        
        }
        void addEdges(int u, int v){
            l[u].push_back(v);
            l[v].push_back(u);
            // Yahan par index is basically the Kth vertex.
        }
/*.........................................................*/        
        void BFS(void){
            queue<int> Q;
            vector<bool> visited(V,false);
            Q.push(0);
            visited[0] = true;
            while(!Q.empty()){
                int curr = Q.front();
                Q.pop();
                cout << curr << " ";
                for(int neighbor : l[curr]){
                    if(!visited[neighbor]){
                        Q.push(neighbor);
                        visited[neighbor] = true;
                    }
                }

            }
            
        }
/*.........................................................*/        


/*.........................................................*/        

void DFSHelper(int curr, vector<bool> &visited){ //The & is very imp
    cout << endl << curr;
    visited[curr] = true;
    for(int neighbor : l[curr]){
        if(!visited[neighbor]){
            DFSHelper(neighbor, visited);
        }
    }
}

void DFS(){
    int curr = 0;
    vector<bool> visited(V,false);
    DFSHelper(curr,visited);
}

/*.........................................................*/        



};

int main() {
    Graph sample(6);
    sample.addEdges(0,1);    
    sample.addEdges(1,2);    
    sample.addEdges(1,3);       
    sample.addEdges(2,4);      
    // The number of times addedges is called = number of edges in the graph...
    sample.BFS();
    sample.DFS();


    return 0;
}