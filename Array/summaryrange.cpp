class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> s;
        int l=0;
        for(int i=0;i<nums.size();i++){
            if(i+1<nums.size() && nums[i]+1==nums[i+1]){
                continue;
            }
            if(l==i){
                s.push_back(to_string(l));
            }else{
                s.push_back(to_string(nums[l])+"->"+to_string(nums[i]));
            }
            l=i+1;
        }
        return s;
        
    }
};

// time complexity O(n) where n is the number of elements in the array
// space complexity O(n) where n is the number of elements in the array

input: nums = [0,1,2,4,5,7]
output: ["0->2","4->5","7"]
