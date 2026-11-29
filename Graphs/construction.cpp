#include <iostream>
#include <vector>
#include <list>

using namespace std;

class Graph{
    int V; //-->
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
        void printAdjList(){
            for(int i = 0; i<V ; i++){
                cout << i << " : ";
                for(int neigh : l[i]){
                    cout << neigh << " ";
                }
                cout << endl;
            }
        }

};

int main() {
    Graph sample(6);
    sample.addEdges(0,1);    
    sample.addEdges(1,2);    
    sample.addEdges(1,3);    
    sample.addEdges(1,4);    
    sample.addEdges(2,4);    
    sample.addEdges(4,5);    
    // The number of times ad edges is called = number of edges in the graph...   
    sample.printAdjList();
    return 0;
}