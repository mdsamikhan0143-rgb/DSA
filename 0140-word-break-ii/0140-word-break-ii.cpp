class Solution {
public:
    unordered_set<string> dict;
    vector<vector<string>> dp;

    vector<string> solve(int index, string& s) {

        // Base case
        if(index == s.size()) {
            return {""};
        }

        // Already calculated
        if(!dp[index].empty()) {
            return dp[index];
        }

        vector<string> ans;

        string word = "";

        for(int i = index; i < s.size(); i++) {

            word += s[i];

            // Check whether word exists in dictionary
            if(dict.find(word) != dict.end()) {

                vector<string> remaining = solve(i + 1, s);

                for(string str : remaining) {

                    if(str.empty()) {
                        ans.push_back(word);
                    }
                    else {
                        ans.push_back(word + " " + str);
                    }
                }
            }
        }

        return dp[index] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {

        for(string word : wordDict) {
            dict.insert(word);
        }

        dp.resize(s.size());

        return solve(0, s);
    }
};