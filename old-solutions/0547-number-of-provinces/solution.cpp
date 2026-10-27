class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int cnt=0;
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i]!=0) continue;
            cnt++;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int node=q.front();
                q.pop();
                vis[node]=1;
                for(int next=0;next<n;next++){
                    if(isConnected[node][next]==1 && !vis[next]){
                        vis[next]=1;
                        q.push(next);
                    }
                }
            }
        }
        return cnt;
    }
};
