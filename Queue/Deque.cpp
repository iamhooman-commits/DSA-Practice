#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> dq1,dq2;

    /*
    dq1 => |->|->|->| pop direction
    dq1 => |<-|<-|<-| push direction
    */
    dq1.push_back(12);
    dq1.push_back(23);
    dq1.push_back(34);
    dq1.push_back(45);

    while(!dq1.empty()){
        cout << dq1.front() << " ";
        dq2.push_front(dq1.front()); //Init of dq2
        dq1.pop_front();
    }
    /*
    dq2 => |->|->|->| push direction
    dq2 => |<-|<-|<-| pop direction
    */


    while(!dq2.empty()){
        cout << dq2.back() << " ";
        dq2.pop_back();
    }
    return 0;
}