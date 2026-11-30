class Solution {
    vector<vector<int>> dp;
public:
    int lcs(int i,int j,string& s,string& t){
        int n=s.size();
        int m=t.size();
        if(i>=n || j>=m) return 0;
        if(dp[i][j]!=-1) return dp[i][j];

        if(s[i]==t[j]){
            return dp[i][j]=1+lcs(i+1,j+1,s,t);
        }
        int take1=lcs(i+1,j,s,t);
        int take2=lcs(i,j+1,s,t);
        return dp[i][j]=max(take1,take2);
    }
    int longestPalindromeSubseq(string s) {
        string t=s;
        reverse(t.begin(),t.end());
        int n=s.size();
        int m=t.size();
        dp.resize(n,vector<int>(m,-1));
        return lcs(0,0,s,t);
    }
};