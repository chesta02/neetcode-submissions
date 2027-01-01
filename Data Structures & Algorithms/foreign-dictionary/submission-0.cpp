
class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<int> adj[26];
        vector<int> indegree(26, 0);
        vector<int> present(26, 0);

        // Mark all characters that appear
        for (auto word : words) {
            for (auto ch : word) {
                present[ch - 'a'] = 1;
            }
        }

        // Create the directed graph
        for (int i = 0; i < words.size() - 1; i++) {
            string s1 = words[i];
            string s2 = words[i + 1];

            int len = min(s1.size(), s2.size());
            bool found = false;

            for (int j = 0; j < len; j++) {
                if (s1[j] != s2[j]) {
                    int u = s1[j] - 'a';
                    int v = s2[j] - 'a';

                    adj[u].push_back(v);
                    found = true;
                    break;
                }
            }

            // Invalid prefix case
            if (!found && s1.size() > s2.size()) {
                return "";
            }
        }

        // Calculate indegree
        for (int i = 0; i < 26; i++) {
            for (auto it : adj[i]) {
                indegree[it]++;
            }
        }

        // Push nodes with indegree 0
        queue<int> q;

        int total = 0;

        for (int i = 0; i < 26; i++) {
            if (present[i]) {
                total++;
                if (indegree[i] == 0) {
                    q.push(i);
                }
            }
        }

        // Topological sort
        string ans = "";

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans += char(node + 'a');

            for (auto it : adj[node]) {
                indegree[it]--;

                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        // Cycle detection
        if (ans.size() != total) {
            return "";
        }

        return ans;
    }
};
