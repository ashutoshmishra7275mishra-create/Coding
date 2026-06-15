#include<iostream>
#include<stack>
using namespace std;
void sortedInsert(stack<int>&stack,int num){
    if(stack.empty()|| (!stack.empty()&& stack.top()<num)){
        stack.push(num);
        return;

    }
    int n=stack.top();
    stack.pop();
    sortedInsert(stack , num);
    stack.push(n);
}
void sortStack(stack<int>&stack){
    if(stack.empty()){
        return;
    }
    int num=stack.top();
    stack.pop();
    sortStack(stack);
    sortedInsert(stack,num);
}
int main() {
    stack<int> myStack;
    myStack.push(34);
    myStack.push(3);
    myStack.push(31);
    myStack.push(98);
    myStack.push(92);
    myStack.push(23);

    cout << "Original stack (top to bottom): ";
    stack<int> temp = myStack;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    sortStack(myStack);

    cout << "Sorted stack (top to bottom): ";
    temp = myStack;
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    return 0;
}