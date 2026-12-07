class Solution {
public:
    unordered_map<string, int> dist;
    unordered_map<string, vector<string>> parents;
    vector<vector<string>> ans;
    vector<string> path;

    void dfs(string word, string beginWord) {
        if (word == beginWord) {
            reverse(path.begin(), path.end());
            ans.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        for (string parent : parents[word]) {
            path.push_back(parent);
            dfs(parent, beginWord);
            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(string beginWord, string endWord,
                                       vector<string>& wordList) {

        unordered_set<string> dict(wordList.begin(), wordList.end());

        if (!dict.count(endWord))
            return {};

        queue<string> q;
        q.push(beginWord);

        dist[beginWord] = 0;

    
        while (!q.empty()) {
            string word = q.front();
            q.pop();

            int d = dist[word];

            for (int i = 0; i < word.size(); i++) {
                string temp = word;

                for (char ch = 'a'; ch <= 'z'; ch++) {
                    temp[i] = ch;

                    if (dict.count(temp)) {

                        if (!dist.count(temp)) {
                            dist[temp] = d + 1;
                            q.push(temp);
                        }

                        if (dist[temp] == d + 1) {
                            parents[temp].push_back(word);
                        }
                    }
                }
            }
        }

        
        if (!dist.count(endWord))
            return {};

        path.push_back(endWord);
        dfs(endWord, beginWord);

        return ans;
    }
};