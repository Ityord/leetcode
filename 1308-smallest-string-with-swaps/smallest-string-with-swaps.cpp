class Solution {
public:
    vector<int> rank;
    vector<int> parent;

    int find(int x){
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void Union(int a, int b){
        int a_parent = find(a);
        int b_parent = find(b);

        if (a_parent == b_parent){
            return;
        }
        if (rank[a_parent] > rank[b_parent]){
            parent[b_parent] = a_parent;
        } else if (rank[a_parent] < rank[b_parent]){
            parent[a_parent] = b_parent;
        } else {
            parent[a_parent] = b_parent;
            rank[b_parent]++;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n,0);
        for (int i = 0; i < n; i++){
            parent[i] = i;
        }
        rank.resize(n, 0);

        for (auto &p : pairs){
            Union(p[0], p[1]);
        }

        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++){
            int papaji = find(i);
            mp[papaji].push_back(i);
        }

        for (auto& [papaji, indices] : mp){
            string chars;
            for (int &idx : indices){
                chars += s[idx];
            }

            sort(begin(chars), end(chars));

            for (int k = 0; k < indices.size(); k++){
                int idx = indices[k];
                s[idx] = chars[k];
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna