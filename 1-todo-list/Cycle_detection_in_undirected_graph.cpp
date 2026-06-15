#include<iostream>
#include<unordered_map>
#include<queue>
#include<list>
#include<vector>
using namespace std;
bool isCyclicBFS(int src, unordered_map<int,bool>&visited, unordered_map<int, list<int>>&adj ){
    unordered_map<int,int>parent;
    parent[src]=-1;
    visited[src]=1;
    queue<int>q;
    q.push(src);
    while(!q.empty()){
        int front=q.front();
        q.pop();
        for(auto neighbour:adj[front]){
            if(visited[neighbour]==true && neighbour != parent[front]){
                return true;
            }else if(!visited[neighbour]){
                q.push(neighbour);

                visited[neighbour]=1;
                parent[neighbour]=front;
            }
        }
    }
    return false;
}
bool isCyclicDFS(int node,int parent,unordered_map<int, bool>& visited,unordered_map<int, list<int>>&adj){
    visited[node]=true;
    for(auto neighbour:adj[node]){
        if(!visited[neighbour]){
            bool cycleDetected=isCyclicDFS(neighbour,node,visited,adj);
            if(cycleDetected) return true;
        }else if(neighbour != parent){
            return true; //cycle present
        }
    }
    return false;
}
string cycleDetection(vector<vector<int>>& edges,int n,int m){
    unordered_map<int, list<int>>adj;
    for(int i=0;i<m;i++){
        int u=edges[i][0];
        int v=edges[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    unordered_map<int, bool>visited;
    for (int node = 0; node < n; node++) {

        //BFS
    // if (!visited[node]) {
    //     if(isCyclicDFS(node,visited, adj)) {
    //         return "Yes";
    //     }
    // }

    //DFS
    if (!visited[node]) {
        if(isCyclicDFS(node,-1,visited, adj)) {
            return "Yes";
        }
    }
}
    return "No";
}
int main(){
    vector<vector<int>> edges = {{0,1},{1,2},{2,0},{3,4}};
    int n = 5, m = edges.size();

    cout << cycleDetection(edges, n, m) << endl; // should print "Yes"

    return 0;
}