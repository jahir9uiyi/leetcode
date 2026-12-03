class Solution {
public:
    int networkDelayTime(vector<vector<int>>& time, int n, int k) {
        int src=k-1;
       
        vector<vector<pair<int,int>>>adj(n);
        for(int i=0;i<time.size();i++){
            int sc=time[i][0]-1;
            int dc=time[i][1]-1;
            int wt=time[i][2];
            adj[sc].push_back({dc,wt});
            // adj[dc].push_back({sc,wt});
        }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<int>dist(n,INT_MAX);
    dist[src]=0;
    pq.push({0,src});
    while(!pq.empty()){
        pair<int,int>p=pq.top();
        pq.pop();
        int d=p.first;
        int node=p.second;
        if(d>dist[node]) continue;
        for(int i=0;i<adj[node].size();i++){
            int neigh=adj[node][i].first;
            int wt=adj[node][i].second;
            if(d+wt<dist[neigh]){
                dist[neigh]=d+wt;
                pq.push({d+wt,neigh});
            }
        }
    }

int ans=-1;
for(int i=0;i<dist.size();i++)
{
    if(dist[i]==INT_MAX) return -1;
    ans=max(ans,dist[i]);
}
return ans;
    }
};