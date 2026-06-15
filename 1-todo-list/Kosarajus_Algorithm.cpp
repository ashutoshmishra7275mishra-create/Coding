#include<iostream>
#include<list>
#include<unordered_map>
#include<stack>
#include<vector>
using namespace std;
void dfs(int node,unordered_map<int,bool>&vis,stack<int>&st,unordered_map<int,list<int>>&adj){
    vis[node]=true;
    for(auto nbr:adj[node]){
        if(!vis[nbr]){
            dfs(nbr,vis,st,adj);
        }
    }
    st.push(node);
}
void revDfs(int node,unordered_map<int,bool>&vis,unordered_map<int,list<int>>&adj,vector<int>&component){
    vis[node]=true;
    component.push_back(node);
    for(auto nbr:adj[node]){
        if(!vis[nbr]){
            revDfs(nbr,vis,adj,component);
        }
    }
}
int stronglyConnectedComponent(int v,vector<vector<int>>edges){
    //adj
    unordered_map<int,list<int>>adj;
    for(int i=0;i<edges.size();i++){
        int u=edges[i][0];
        int v=edges[i][1];
        adj[u].push_back(v);
    }
    //topo sort
    stack<int>st;
    unordered_map<int,bool>vis;
    for(int i=0;i<v;i++){
        if(!vis[i]){
            dfs(i,vis,st,adj);
        }
    }
    //create a transpose graph
    unordered_map<int,list<int>>transpose;
    for(int i=0;i<v;i++){
        vis[i]=0;
        for(auto nbr:adj[i]){
            transpose[nbr].push_back(i);
        }
    }
    //dfs call using above ordering
    int count=0;
    while(!st.empty()){
        int top=st.top();
        st.pop();
        if(!vis[top]){
            vector<int>component;
            count++;
            revDfs(top,vis,transpose,component);
            for(int node:component){
                cout<<node;
            }
            cout<<endl;
        }
    }
    return count;
}
int main(){
    int n = 5;
    vector<vector<int>> edges = {
        {0,3}, {3,4}, {0,4}, {0,1}, {1,2}, {2,0}
    };

    cout << "SCCs:" << endl;
    int count = stronglyConnectedComponent(n, edges);
    cout << "Total SCCs = " << count << endl;
    return 0;
}