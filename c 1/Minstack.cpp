// #include<stack>
// using namespace std;
// class MinStack{
//     public:
//     stack<int>st,s2;
// }
// void push(int val){
//     if(st.empty()||val<=s2.top()){
//         st.push(val);
//     }
//     st.push();
// }
// void pop(){
//     if(st.top()==st.top()){
//         st.pop();
//     }
//     int top(){
//         return st.top();
//     }
//     int getMin(){
//         return st.top();
//     }
// };



#include <stack>
using namespace std;

class MinStack {
public:
    stack<int> st, s2;

    int push(int val) {
        st.push(val);
        if (s2.empty() || val <= s2.top()) {
            s2.push(val);
        }
    }

    int pop() {
        if (!st.empty()) {
            if (st.top() == s2.top()) {
                s2.pop();
            }
            st.pop();
        }
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return s2.top();
    }
};
