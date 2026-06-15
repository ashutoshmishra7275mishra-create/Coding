#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class Solution{
    private:
    bool knows(vector<vector<int> >&M,int a,int b,int n){
        if(M[a][b]==1)
        return true;
        else
        return false;
    }
    public:
    int celebrity(vector<vector<int> >& M,int n){
        stack<int> s;
        for(int i=0;i<n;i++){
            s.push(i);
        }
        while(s.size()> 1){
            int a=s.top();
            s.pop();
            int b=s.top();
            s.pop();
            if(knows(M,a,b,n)){
                s.push(b);
            }
            else{
                s.push(a);
            }
        }
         int candidate = s.top();

        bool rowCheck = true;
        for(int i = 0; i < n; i++) {
            if(M[candidate][i] != 0) {
                rowCheck = false;
                break;
            }
        }

        bool colCheck = true;
        for(int i = 0; i < n; i++) {
            if(i != candidate && M[i][candidate] != 1) {
                colCheck = false;
                break;
            }
        }

        if(rowCheck && colCheck)
            return candidate;
        else
            return -1;
    }

};
int main() {
    vector<vector<int>> M = {{0, 1, 0},
                             {0, 0, 0},
                             {0, 1, 0}};
    Solution sol;
    int n = 3;
    int celeb = sol.celebrity(M, n);
    if(celeb == -1) {
        cout << "No celebrity" << endl;
    } else {
        cout << "Celebrity is " << celeb << endl;
    }
    return 0;
}
