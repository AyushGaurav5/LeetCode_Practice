class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        vector<vector<pair<int,int>>> adj(n);
        for(auto& edge : edges){
            adj[edge[0]].push_back({edge[1], edge[2]});
        }
        
        // dist[node][currCons] tracks the minimum distance for a specific node and consecutive character count
        vector<vector<int>> dist(n, vector<int>(k + 1, INT_MAX));
        dist[0][1] = 0; 
        
        // pq elements: {distance, {node, consecutive_count}}
        priority_queue<pair<int,pair<int,int>>, 
                       vector<pair<int,pair<int,int>>>, 
                       greater<pair<int,pair<int,int>>>> pq;
                       
        pq.push({0, {0, 1}}); // Push distance first
        
        while(!pq.empty()){
            int dis = pq.top().first;
            int node = pq.top().second.first;
            int currCons = pq.top().second.second;
            pq.pop();
            
            // Because we sort by distance, the first time we pop node n-1, it is guaranteed to be the shortest path
            if (node == n - 1) return dis;
            
            // Optimization: Skip stale states
            if (dis > dist[node][currCons]) continue;
            
            for(auto& it : adj[node]){
                int adjNode = it.first;
                int w = it.second;
                
                // Determine the new consecutive count
                int newCons = (labels[node] == labels[adjNode]) ? currCons + 1 : 1;
                
                // Proceed only if the count doesn't exceed k and we found a shorter path to this specific state
                if(newCons <= k && dis + w < dist[adjNode][newCons]){
                    dist[adjNode][newCons] = dis + w;
                    pq.push({dis + w, {adjNode, newCons}});
                }
            }
        }
        
        return -1;
    }
};