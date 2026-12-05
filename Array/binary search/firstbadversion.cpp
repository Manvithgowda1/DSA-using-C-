// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=1;
        int right=n;
        int mid;
        while(left<=right){
            mid=left+(right-left)/2;
            if(isBadVersion(mid)){
                right=mid-1;
            }
            else{
                left=mid+1;
            }
        }
        return left;
        
    }
};

// time complexity O(logn) where n is the input number
// space complexity O(1)

input: n = 5, bad = 4
output: 4