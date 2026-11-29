class Solution {
public:
    int numberOfSubstrings(string s) {
        map<char,int> mp;
        int l = 0, cnt = 0;
        int n = s.size();
        for(int i=0;i<n;i++){
            mp[s[i]]++;
            while(mp.size()==3){
                cnt += n-i;
                mp[s[l]]--;
                if(mp[s[l]]==0){
                    mp.erase(s[l]);
                }
                l++;
            }
        }
        return cnt;
    }
};