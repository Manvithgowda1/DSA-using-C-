class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int c0=0;
        int c1=0;
        int c2=0;
        for(int i=0;i<triplets.size();i++){
            if(triplets[i][0]>target[0]||triplets[i][1]>target[1]||triplets[i][2]>target[2]){
                continue;
            }
            if(triplets[i][0]==target[0]){
                c0++;
            }
            if(triplets[i][1]==target[1]){
                c1++;
            }
            if(triplets[i][2]==target[2]){
                c2++;
            }
        }
        if(c0>=1 && c1>=1 && c2>=1){
            return true;
        }
        return false;
        
    }
};

// time complexity O(n)
// space complexity O(1)

Input: triplets = [[2,5,3],[1,8,4],[1,7,5]]
target = [2,7,5]
Output: true