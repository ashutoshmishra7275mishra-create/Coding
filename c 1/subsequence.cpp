#include<iostream>
#include<vector>
using namespace std;
void solve(string str,string output,int index,vector<string>& ans){
    if(index>=str.length()){
      if(output.length()>0){
        ans.push_back(output);
      }
        return;
    }
    solve(str,output,index+1,ans);
    char element=str[index];
    output.push_back(element);
    solve(str,output,index+1,ans);
}
vector<string>subsequence(string str){
    vector<string>ans;
    string output="";
    int index=0;
    solve(str,output,index,ans);
    return ans;
}
int main(){
    string input = "abc";
    vector<string> result = subsequence(input);
    
    // Print the subsequences
    for (const auto& seq : result) {
        cout << seq << "\n";
    }

    return 0;
}