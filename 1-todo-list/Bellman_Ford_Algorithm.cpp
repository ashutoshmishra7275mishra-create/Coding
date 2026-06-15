#include<iostream>
#include<vector>
using namespace std;
int bellmanFord(int n,int m,int src,int dest,vector<vector<int>>&edges){
    vector<int>dist(n+1,1e9);
    dist[src]=0;
    
    //n-1 times
    for(int i=1;i<=n;i++){
        //traverse on edge list
        for(int j=0;j<m;j++){
            int u=edges[j][0];
            int v=edges[j][1];
            int wt=edges[j][2];
            if(dist[u]!=1e9  && ((dist[u]+wt)<dist[v])){
                dist[v]=dist[u]+wt;
            }
        }
    }
    return dist[dest];
}
int main(){
    int n=3;
    vector<vector<int>>edges={
        {1,2,2},{2,3,-1},{1,2,2}
    };
    int m=edges.size();

    int src=1,dest=2;
    cout << src << "   " << dest << "   " 
         << bellmanFord(n, m, src, dest, edges) << endl;
    return 0;
}