
class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string> ans(rain.size());
        int a = 0, b = 0;

        for (int i = 0; i < rain.size() - 1; i++) {

            if (rain[i] == 1 && rain[i+1] == 1) {
                if (a <= b) {
                    ans[i] = "Alice";
                    a++;
                }
                else {
                    ans[i] = "Bob";
                    b++;
                }
            }
            else if (rain[i] == 1) {
                ans[i] = "Bob";
                b++;
            }
            else {
                ans[i] = "None";
            }
        }

        if (rain.back() == 1) {
            ans.back() = "Bob";
            b++;
        }
        else {
            ans.back() = "None";
        }

        return ans;
    }
};
