class Solution {
public:

    static bool comp(pair<int,pair<int,int>> a,pair<int,pair<int,int>> b){
        if(a.second.first != b.second.first){
            return a.second.first < b.second.first;
        }
        return a.first < b.first;
    }

    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int,pair<int,int>>> arr; //org no,dig sum,org idx
        for(int i=0;i<n;i++){
            pair<int,pair<int,int>> p;
            p.first = nums[i];
            p.second.second = i;
            string s = to_string(nums[i]);
            int sum = 0;
            for(char ele : s){
                sum += (ele - '0');
            }
            p.second.first = sum;
            arr.push_back(p);
        }
        sort(arr.begin(),arr.end(),comp);
        // now apply cycle detection technique
        vector<bool> visited(n,false);
        int swaps = 0;
        for(int i=0;i<n;i++){
            if(visited[i] || arr[i].second.second == i){
                continue;
            }
            int cycleSize = 0;
            int j = i;
            while(!visited[j]){
                visited[j] = true;
                j = arr[j].second.second;
                cycleSize++;
            }
            if(cycleSize > 1){
                swaps += (cycleSize - 1);
            }
        }
        return swaps;
    }
};