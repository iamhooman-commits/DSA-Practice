#include <iostream>
using namespace std;

class Cqueue{
    int front,rear;
    int cap;
    int* arr;
    public:
    Cqueue(int a){
        cap = a;
        front = 0; rear = -1;
        arr = new int[cap];
    }

    void push(int b){
        if(rear!=-1 && (rear+1)%cap == front){
            cout << "Queue is full" << endl;
            return;
        }
        rear++;
        arr[rear] = b;
        cout << "Pushed " << b << endl;
    }

    void pop(){
        if(rear == -1 || front == (rear+1)%cap){
            cout << "Queue is empty through pop" << endl;
            return;
        }
        front++;
    }

    int ffront(){
        if(rear == -1 || front == (rear+1)%cap){
            cout << "Queue is empty through ffront" << endl;
            return 0;
        }
        return arr[front];
    }
};

int main() {
    Cqueue cq(4);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.push(4);
    cq.push(5);

    while(cq.ffront()){
        cout << cq.ffront() << " ";
        cq.pop();
    }

    return 0;
}