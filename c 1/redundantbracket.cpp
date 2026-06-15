#include<iostream>
#include<stack>
using namespace std;
bool findRedundantBrackets(string &s){
    stack<char> st;
    for(int i=0;i<s.length();i++){
        char ch=s[i];
        if(ch=='('|| ch=='+'||ch=='-'||ch=='*'||ch=='/'){
            st.push(ch);
            }else{
                if(ch==')'){
                    bool isRedundant=true;
                    while(st.top() !='('){
                        char top=st.top();
                        if(top =='+'||top =='-'||top =='*'||top =='/'){
                            isRedundant = false;
                        }
                        if(isRedundant == true)
                        return true;
                        st.pop();
                    }
                }

                }
              
            }
              return false;
        }
        int main() {
    string expr = "((a+b))";
    if (findRedundantBrackets(expr)) {
        cout << "The expression has redundant brackets." << endl;
    } else {
        cout << "The expression does not have redundant brackets." << endl;
    }
    return 0;
}
    
