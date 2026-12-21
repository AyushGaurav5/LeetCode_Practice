class Solution {
public:

    bool solve(string &s1,string &s2,int i,int j,int diff,vector<vector<unordered_map<int,bool>>> &memo){
        int n = s1.length();
        int m = s2.length();
        if(i == n && j == m){
            return diff == 0;
        }
        if(memo[i][j].count(diff)){
            return memo[i][j][diff];
        }
        bool ans = false;
        //Choice 1 : Process the digits of s1
        if(i < n && isdigit(s1[i])){
            int num = 0;
            for(int k=i;k<n && k<i+3;k++){
                if(!isdigit(s1[k])){
                    break;
                }
                num = 10 * num + (s1[k] - '0');
                if(solve(s1,s2,k+1,j,diff+num,memo)){
                    ans = true;
                    break;
                }
            }
        }
        //Choice 2 : Process the digits of s2
        if(j < m && isdigit(s2[j])){
            int num = 0;
            for(int k=j;k<m && k<j+3;k++){
                if(!isdigit(s2[k])){
                    break;
                }
                num = 10 * num + (s2[k] - '0');
                if(solve(s1,s2,i,k+1,diff-num,memo)){
                    ans = true;
                    break;
                }
            }
        }
        //Choice 3 : s1 have extra characters 
        if(!ans && diff > 0){
            if(j<m && islower(s2[j])){
                ans = solve(s1,s2,i,j+1,diff-1,memo);
            }
        }
        //Choice 4 : s2 have extra characters
        else if(!ans && diff < 0){
            if(i<n && islower(s1[i])){
                ans = solve(s1,s2,i+1,j,diff+1,memo);
            }
        }
        //Choice 5 : There is no unmatched characters
        else{
            if(i<n && j<m && islower(s1[i]) && islower(s2[j]) && s1[i] == s2[j]){
                ans = solve(s1,s2,i+1,j+1,0,memo);
            }
        }
        return memo[i][j][diff] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();
        vector<vector<unordered_map<int,bool>>> memo(n+1,vector<unordered_map<int,bool>> (m+1));
        return solve(s1,s2,0,0,0,memo);
    }
};