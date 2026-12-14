class Solution {
public:
    vector<vector<int>> ans;
    void solve(int index,vector<int> nums){
        if(index==nums.size()){
            ans.push_back(nums);
            return;
        }
        for(int i=index;i<nums.size();i++){
            swap(nums[index],nums[i]);
            solve(index+1,nums);
            swap(nums[index],nums[i]);
        }


    }
    vector<vector<int>> permute(vector<int>& nums) {
        solve(0,nums);
        return ans;
        
    }
};

// time complexity O(n*n!)
// space complexity O(n)

Input: nums = [1,2,3]
Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,2,1],[3,1,2]]