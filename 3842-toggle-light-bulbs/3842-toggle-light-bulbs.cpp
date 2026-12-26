class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        vector<int> ans;
        for(auto x:bulbs){
            mp[x]++;
        }
        for(auto x:mp){
            if(x.second%2==0){
                continue;
            }
            else{
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};