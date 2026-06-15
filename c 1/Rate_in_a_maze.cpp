#include<iostream>
#include<vector>
using namespace std;
void helper(vector<vector<int>>&mat,int r,int c,string path,vector<string>&ans,vector<vector<bool>>&vis){
// void helper(vector<vector<int>>&mat,int r,int c,string path,vector<string>&ans){//2 approach vis ko htao
    int n=mat.size();
    if(r<0||c<0||r>=n||c>=n||mat[r][c]==0||vis[r][c]==true){
    // if(r<0||c<0||r>=n||c>=n||mat[r][c]==0||mat[r][c]==-1){ 2 approach true kae place pr -1 kro
        return;
    }
    if(r==n-1&&c==n-1){
        ans.push_back(path);
        return;
    }
    vis[r][c]=true;
    // mat[r][c]=-1; //true kae place pr 1 krdo
    helper(mat,r+1,c,path+"D",ans,vis);//down
    helper(mat,r-1,c,path+"U",ans,vis);//up
    helper(mat,r,c-1,path+"L",ans,vis);//left
    helper(mat,r,c+1,path+"R",ans,vis);//right
    vis[r][c]=false;

    // helper(mat,r+1,c,path+"D",ans);//down //vis ko htao
    // helper(mat,r-1,c,path+"U",ans);//up vis ko htao
    // helper(mat,r,c-1,path+"L",ans);//left //vis ko htao
    // helper(mat,r,c+1,path+"R",ans);//right  vis ko htao
    // mat[r][c]=1;  //false kae place pr 1 krdo
    
}
vector<string>findPath(vector<vector<int>>&mat){
    int n=mat.size();
    vector<string>ans;
    string path="";
    vector<vector<bool>>vis(n,vector<bool>(n,false));
    helper(mat,0,0,path,ans,vis);
    // helper(mat,0,0,path,ans); vis ko htao
    return ans;
}
int main(){
    vector<vector<int>>mat={{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};
    vector<string>ans=findPath(mat);
    for(string path:ans){
        cout<<path<<endl;
    }
    return 0;
}