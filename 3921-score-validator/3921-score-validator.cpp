class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        vector<int>ans={0,0};
        for(auto i:events){
            if(i=="0"||i=="1"||i=="2"||i=="3"||i=="4"||i=="5"||i=="6"){
                ans[0]+=stoi(i);
            }
            else if(i=="W"){
                ans[1]+=1;
            }
            else if(i=="WD" ||i=="NB"){
                ans[0]+=1;
            }
            if(ans[1]==10){
                break;
            }
        }
        return ans;
    }
};