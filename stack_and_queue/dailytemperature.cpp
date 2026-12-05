class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int> output(n,0);
        stack<int> temp;
        temp.push(0);
        for(int i=0;i<n;i++){
            while(!temp.empty() && temperatures[temp.top()]<temperatures[i]){
                int prev = temp.top();
                temp.pop();
                output[prev] = i - prev;
            }
            temp.push(i);
            
        }
        return output;
    }
};

// time complexity O(n) where n is the number of elements in the input vector
// space complexity O(n) where n is the number of elements in the input vector

input: temperatures = [73,74,75,71,69,72,76,73]
output: [1,1,4,2,1,1,0,0]