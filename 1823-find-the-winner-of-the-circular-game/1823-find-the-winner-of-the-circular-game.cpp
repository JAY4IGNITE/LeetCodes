class Solution {
public:
    int winner(int n,int k)
    {
        if(n==1) return 0;
        else return (winner(n-1,k)+k)%n;
    }
    int findTheWinner(int n, int k) {
        // int a=0;
        // for(int i=1;i<=n;i++){
        //     a=(a+k)%i;
        // }
        // return a+1;
        return winner(n,k)+1;
    }
};


// 1 2 3 4 5
//   e   e

// 1 3 5
// e

// 3 5
//   e