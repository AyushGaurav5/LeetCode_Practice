class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        // Min-heap for free servers: stores {weight, index}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> freeServers;
        
        // Min-heap for busy servers: stores {free_time, {weight, index}}
        // We use long long for time to prevent integer overflow
        typedef pair<long long, pair<int, int>> BusyServerInfo;
        priority_queue<BusyServerInfo, vector<BusyServerInfo>, greater<BusyServerInfo>> busyServers;
        
        // Initially, all servers are free
        for (int i = 0; i < servers.size(); ++i) {
            freeServers.push({servers[i], i});
        }
        
        int m = tasks.size();
        vector<int> ans(m);
        long long currentTime = 0;
        
        for (int j = 0; j < m; ++j) {
            // Task j is inserted at second j
            currentTime = max(currentTime, (long long)j);
            
            // If no free servers are available, fast-forward time to the next available server
            if (freeServers.empty()) {
                currentTime = max(currentTime, busyServers.top().first);
            }
            
            // Free up servers whose tasks are completed by the currentTime
            while (!busyServers.empty() && busyServers.top().first <= currentTime) {
                freeServers.push(busyServers.top().second);
                busyServers.pop();
            }
            
            // Assign the task to the top server in freeServers (smallest weight, then smallest index)
            auto bestServer = freeServers.top();
            freeServers.pop();
            
            ans[j] = bestServer.second; // Record the server index
            
            // Mark the server as busy with its new availability time
            busyServers.push({currentTime + tasks[j], bestServer});
        }
        
        return ans;
    }
};