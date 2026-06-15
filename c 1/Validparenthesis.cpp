#include<iostream>
#include<stack>
using namespace std;
bool isValidParenthesis(string expression){
    stack<char> s;
    for(int i=0;i<=expression.length();i++){
        char ch =expression[i];
        if(ch =='('|| ch=='{'|| ch== '['){
            s.push(ch);

        }
        else{
            if(!s.empty()){
                char top= s.top();
            if (ch == ')' && top == '(')||
                (ch == '}'&& top == '{')||
                (ch==']'&&top =='[') {
                    s.pop();
                }else{
           return false;
        }
    } else{
                return false;
            }
        }
    }
    return s.empty();

}
int main(){
    string test1="{()}[]";
    string test2="{(])}";
    cout<<"Test 1 is"<<(isValidParenthesis(test1)? "valid":"invalid") <<endl;
     cout<<"Test 2 is"<<(isValidParenthesis(test1)? "valid":"invalid") <<endl;
     return 0;
    
}