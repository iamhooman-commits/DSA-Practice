#include <iostream>
#include <vector>

using namespace std;

class Graph{
    int V;
    vector<vector<int>> adjMatrix;
    public:
        Graph(int V = 0){
            this->V = V;
            adjMatrix = vector<vector<int>>(V,vector<int>(V,0));
        }

        void addEdges(const vector<vector<int>> &edges){
            for(auto &it : edges){
                int u = it[0];
                int v = it[1];
                adjMatrix[u][v] = 1;
                adjMatrix[v][u] = 1;
            }
        }
        
        void display(void){

            for(int i = 0; i<V; i++){
                for(int j = 0; j<V; j++){
                    cout << adjMatrix[i][j] << "    ";
                }
                cout << endl;
            }
        }
};

int main() {
    vector<vector<int>> edges = {{0,1},{1,2},{1,3},{2,4},{4,5}};
    int vertices = 6;
    Graph g1(vertices);
    g1.addEdges(edges);
    g1.display();
    
    return 0;
}