class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char,int> a;
        for(int i=0;i<s.size();i++){
            a[s[i]]=i;
        }
        int left=0;
        int right=0;
        vector<int> ans;
        for(int i=0;i<s.size();i++){
            right=max(right,a[s[i]]);
            if(i==right){
                ans.push_back(right-left+1);
                left=i+1;
            }
        }
        return ans;
    }
// time complexity O(n)
// space complexity O(1)

Input: s = "ababcbacadefegdehijhklij"
Output: [9,7,8]