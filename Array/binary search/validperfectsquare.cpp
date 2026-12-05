class Solution {
public:
    bool isPerfectSquare(int num) {
        long long low=1;
        long long high=num;
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(mid*mid<num){
                low=mid+1;
            }
            else if(mid*mid>num){
                high=mid-1;
            }
            else{
                return true;
            }
        }

        return false;
        
    }
};

// time complexity O(logn) where n is the input number
// space complexity O(1)

input: num = 16
output: true