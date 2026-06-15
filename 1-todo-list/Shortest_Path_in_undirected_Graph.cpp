#include<iostream>
#include<unordered_map>
#include<stack>
#include<queue>
#include<list>
#include <algorithm>
using namespace std;

vector<int>shortestPath(vector<pair<int,int>> edges,int n,int m,int s,int t){
    unordered_map<int, list<int>> adj;

    //create adjacency list
    for(int i=0;i<edges.size();i++){
        int u=edges[i].first;
        int v=edges[i].second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    //do BFS
    unordered_map<int,bool>visited;
    unordered_map<int,int>parent;
    queue<int>q;
    q.push(s);
    parent[s]=-1;
    visited[s]=true;
    while(!q.empty()){
        int front=q.front();
        q.pop();
        for(auto i:adj[front]){
            if(!visited[i]){
                visited[i]=true;
                parent[i]=front;
                q.push(i);
            }
        }
    }
     //prepare shortest path
     vector<int>ans;
     int currNode=t;
     ans.push_back(t);
     while(currNode != s){
        currNode=parent[currNode];
        ans.push_back(currNode);
     }
     reverse(ans.begin(),ans.end());
     return ans;
}
int main(){
    vector<pair<int,int>> edges = {{1,4},{2,5},{1,3},{5,7}, {1,8}};
    int n = 3, m = 4, s = 1, t = 3;
    vector<int> path = shortestPath(edges, n, m, s, t);
    for(int x : path) cout << x << " ";
    return 0;
}