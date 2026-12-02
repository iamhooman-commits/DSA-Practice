#include <iostream>
using namespace std;

class heap{

    int *harr;
    int size;
    int capacity;
    public:
    heap(int v){
        capacity = v;
        size = 0;
        harr = new int[v];
    }

    int parent(int i){
        return (i-1)/2;
    }

    int left(int i){
        return 2*i+1;   
    }
    int right(int i){
        return 2*i+2;
    }
    
    int getMin(){
        return harr[0];
    }

    int extractMin(){
        int root = harr[0];
        harr[0] = harr[size-1];
        size--;

        minHeapify(0);
        return root;
    }

    void minHeapify(int i){
        int l = left(i);
        int r = right(i);
        int smallest = i;

        if(l<size && harr[l] < harr[smallest]){
            smallest = l;
        }
        if(r<size && harr[r] < harr[smallest]){
            smallest = r;
        }

        if(smallest!=i){
            swap(harr[smallest],harr[i]);
            minHeapify(smallest);
        }
    }

    void insertKey(int i){
        size++;
        harr[size-1] = i;
        int k = size - 1;

        while(k!=0 && harr[k] < harr[parent(k)]){
            swap(harr[k],harr[parent(k)]);
            k = parent(k);
        }
    }

    void deleteKey(int i){
        decreaseKey(i,INT_MIN);
        extractMin();
    }

    void decreaseKey(int i, int new_val){
        harr[i] = new_val;
        while(i!=0 && harr[i] < harr[parent(i)]){
            swap(harr[i],harr[parent(i)]);
            i = parent(i);
        }
    }
};

int main() {
    
    return 0;
}