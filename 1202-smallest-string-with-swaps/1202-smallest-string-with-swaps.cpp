
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int a, int b) {
        int pa = find(a);
        int pb = find(b);

        if (pa != pb) {
            parent[pa] = pb;
        }
    }

    string smallestStringWithSwaps(string s,
                                    vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);

        // Initially, every index is its own parent
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        // Connect indices that can be swapped
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Group characters by their component
        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        // Sort characters in each component
        for (auto &g : groups) {
            vector<int> indices = g.second;

            string chars = "";

            for (int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());

            // Put sorted characters back
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};
