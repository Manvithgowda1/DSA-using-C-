class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        list<int> res;
        int m=INT_MIN;
        res.push_front(-1);
        for(int i=arr.size()-1;i>=0;i--){
            m=max(m,arr[i]);
            res.push_front(m);
        }
        res.pop_front();
        vector<int> r(res.begin(),res.end());
        return r;
        
    }
};

// time complexity O(n) where n is the number of elements in the array
// space complexity O(n) where n is the number of elements in the array

input: arr = [17,18,5,4,6,1]
output: [18,6,6,6,1,-1]
