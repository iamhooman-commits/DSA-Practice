#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node(int a = 0){
        data = a;
        next = NULL;
    }
};

class Queue{
    Node* head; //This isn't a node, this is a node pointer
    Node* tail;
    public:
    Queue(){
        head = tail = NULL;
    }
    
    bool empty(){
        /*if(head == NULL){
            return true;
        }
        return false;*/
        return head == NULL;
    }

    void push(int a){
        Node* newNode =new Node(a);
        if(empty()){
            head = tail = newNode; //??
        } else {
            tail->next = newNode;
            tail = newNode; 
        }
    }

    void pop(){
        if(empty()){
            cout << "Empty Queue" << endl;
            return;
        } else {
            Node* temp = head; //
            head = head->next;
            delete temp; //delete doesn’t care whether the pointer variable is dynamic. It cares whether the object it points to was allocated with new
        }
    }

    int front(){
        if(/*head == NULL OR */ empty()){ 
            cout << "LL is empty" << endl;
            return -1;
        }

        else return head->data;

    }

};

int main() {
    Queue q;

    q.push(10);    
    q.push(20);    
    q.push(30);
    
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
    return 0;
}