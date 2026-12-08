
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        unordered_map<int,int> f;

        for(auto i : nums) {
            f[i]++;
        }

        vector<pair<int,int>> a(f.begin(), f.end());

        vector<int> ans;

        while(true) {

            sort(a.begin(), a.end(), [](auto &x, auto &y) {
                return x.first < y.first;
            });

            bool found = false;

            for(auto &p : a) {
                if(p.second > 0) {
                    ans.push_back(p.first);
                    p.second--;
                    found = true;
                }
            }

            if(!found) break;
        }

        return ans;
    }
};
