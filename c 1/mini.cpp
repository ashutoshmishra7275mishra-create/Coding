#include<iostream>
#include<stack>
using namespace std;
class SpecialStack{
    stack<int> s;
    int mini;
    public:
    void push(int data){
        if(s.empty()){
        s.push(data);
        mini=data;

    }else{
        if(data<mini){
            s.push(2*data-mini);
            mini=data;
        }
        else{
            s.push(data);
        }
    }
}
int pop(){
    if(s.empty()){
        return -1;
    }
    int curr=s.top();
        s.pop();
        if(curr>mini){
            return curr;
    }
    else{
        int prevMin=mini;
        int val=2*mini - curr;
        return prevMin;
    }
}
int top(){
    if(s.empty())
    return -1;

    int curr=s.top();
    if(curr<mini){
        return mini;
    }
    else{
        return curr;
    }
}
bool isEmpty(){
    return s.empty();
 }
 int getMin(){
    if(s.empty())
    return -1;

    return mini;
   }
};
int main() {
    SpecialStack ss;
    ss.push(10);
    ss.push(5);
    ss.push(8);
    ss.push(3);

    cout << "Top element: " << ss.top() << endl;
    cout << "Minimum element: " << ss.getMin() << endl;
    cout << "Popped element: " << ss.pop() << endl;
    cout << "Minimum element: " << ss.getMin() << endl;
    cout << "Top element: " << ss.top() << endl;

    return 0;
}