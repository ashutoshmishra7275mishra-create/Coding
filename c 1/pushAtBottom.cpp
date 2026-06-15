#include<iostream>
#include<stack>
using namespace std;
void solve(stack<int>& s,int x){
    if(s.empty()){
        s.push(x);
        return;
    }
    int num=s.top();
    s.pop();
    solve(s,x);
    s.push(num);
}
stack<int> pushAtBottom(stack<int>& myStack,int x){
    solve(myStack,x);
    return myStack;
}
int main() {
    stack<int> myStack;
    myStack.push(1);
    myStack.push(2);
    myStack.push(3);

    cout << "Original stack (top to bottom): ";
    stack<int> temp = myStack;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    int x = 0; // Element to push at the bottom
    myStack = pushAtBottom(myStack, x);

    cout << "Stack after pushing " << x << " at the bottom (top to bottom): ";
    temp = myStack;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    return 0;
}