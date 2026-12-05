class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> s;
        int count=0;
        int n=speed.size();
        vector<pair<int,int>> p(n);
        for(int i=0;i<n;i++){
            p[i]={position[i],speed[i]};
        }
        sort(p.begin(),p.end(),greater<>());
        for(int i=0;i<n;i++){
            double temp=(double)(target-p[i].first)/p[i].second;
            if(s.empty() || s.top()<temp){
                s.push(temp);
            }
        }
        return s.size();
    }
};

// time complexity O(nlogn) where n is the number of cars
// space complexity O(n) where n is the number of cars

input: target = 12, position = [10,8,0,5,3], speed = [2,4,1,1,3]
output: 3