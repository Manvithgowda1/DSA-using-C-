class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i,j=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                swap(nums[i],nums[j]);
                j++;
            }
        }
        return nums;
    }
};

// time complexity O(n) where n is the number of elements in the array
// space complexity O(1)

input: nums = [3,1,2,4]
output: [2,4,3,1]
