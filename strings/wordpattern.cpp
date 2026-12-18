class Solution {
public:
    bool wordPattern(string pattern, string s) {
        map<char,string> p1;
        map<string,char>p2;
        stringstream ss(s);
        string word;
        int i=0;
        while(ss>>word){
            if(i>=pattern.size()){
                return false;
            }
            char c=pattern[i];
            if(p1.find(c)!=p1.end()){
                if(p1[c]!=word){
                    return false;
                }
            }
            if(p2.find(word)!=p2.end()){
                if(p2[word]!=c){
                    return false;
                }
            }
            p1[c]=word;
            p2[word]=c;
            i++;
        }
        return i==pattern.size();
    }
};


// time complexity O(n)
// // space complexity O(n)

Input: pattern = "abba", s = "dog cat cat dog"
Output: true
