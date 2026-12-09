class Solution {
public:

    int solve(int i, string &s, vector<int>& dp) {

        int n = s.size();

        
        if (i == n) {
            return 0;
        }

        if (dp[i] != -1) {
            return dp[i];
        }

        int mini = INT_MAX;

        for (int j = i; j < n; j++) {

            if (isPalindrome(s, i, j)) {

                int cost = 1 + solve(j + 1, s, dp);

                mini = min(mini, cost);
            }
        }

        return dp[i] = mini;
    }

    bool isPalindrome(string &s, int i, int j) {

        while (i < j) {

            if (s[i] != s[j]) {
                return false;
            }

            i++;
            j--;
        }

        return true;
    }

    int minCut(string s) {

        int n = s.size();

        vector<int> dp(n, -1);

        return solve(0, s, dp) - 1;
    }
};