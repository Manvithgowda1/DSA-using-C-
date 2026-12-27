class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            int temp=0;
            while(nums[i]!=0){
                nums[i]=nums[i]/10;
                temp++;
            }
            if(temp%2==0){
                count++;
            }
        }
        return count;
        
    }
};

// time complexity O(n) where n is the number of elements in the array
// space complexity O(1)

input: nums = [12,345,2,6,7896]
output: 2