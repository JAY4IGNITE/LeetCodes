class Solution {
public:
    string convertToBase7(int num) {
        if(num==0) return "0";
        bool neg = num < 0;
        int n = abs(num);
        string s = "";
        while(n!=0){
            int temp = n%7;
            s += to_string(temp);
            n/=7;
        }
        if(neg){
            s+="-";
        }
        reverse(s.begin(),s.end());
        return s;
    }
};