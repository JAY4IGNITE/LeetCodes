class Solution {
public:
    bool isPerfectSquare(int num) {
        int i=1;
        while(num>0){
            num-=i;
            i+=2;
            if(!num){
                return 1;
            }
        }
        return 0;
    }
};