class Solution {
public:

    vector<int> solve(string &s,int i,int j,vector<vector<vector<int>>> &memo){
        if(!memo[i][j].empty()){
            return memo[i][j];
        }
        vector<int> ans;
        for(int k=i;k<=j;k++){
            if(s[k] == '+' || s[k] == '-' || s[k] == '*'){
                vector<int> left = solve(s,i,k-1,memo);
                vector<int> right = solve(s,k+1,j,memo);
                for(int x : left){
                    for(int y : right){
                        if(s[k] == '+'){
                            ans.push_back(x + y);
                        }
                        else if(s[k] == '-'){
                            ans.push_back(x - y);
                        }
                        else if(s[k] == '*'){
                            ans.push_back(x * y);
                        }
                    }
                }
            }
        }
        if(ans.empty()){
            ans.push_back(stoi(s.substr(i,j-i+1)));
        }
        return memo[i][j] = ans;
    }

    vector<int> diffWaysToCompute(string exp) {
        int n = exp.length();
        vector<vector<vector<int>>> memo(n,vector<vector<int>> (n));
        return solve(exp,0,n-1,memo);
    }
};