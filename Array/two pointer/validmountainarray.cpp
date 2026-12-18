class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int left=0;
        int right=arr.size()-1;
        while(left<arr.size()-1&&arr[left]<arr[left+1]){
            left++;
        }
        while(right>0 && arr[right]<arr[right-1]){
            right--;
        }
        if(left==right && left!=0 && right!=arr.size()-1){
            return true;
        }
        return false;
    }
};

// Time complexity O(n)
// space complexity O(1)


Input: arr = [0,3,2,1]
Output: true