class Solution {
public:
    int climbStairs(int n) {
        if(n<=1){
            return 1;
        }
        int p1=1;
        int p2=1;
        for(int i=2;i<=n;i++){
            int cur=p1+p2;
            p2=p1;
            p1=cur;
        }
        return p1;
        
    }
};

// time complexity O(n) where n is the number of stairs
// space complexity O(1)

input: n = 5
output: 8
