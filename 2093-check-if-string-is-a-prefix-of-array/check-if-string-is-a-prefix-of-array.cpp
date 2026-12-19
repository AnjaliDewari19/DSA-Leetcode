class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans;
        for(const string& w : words){
            ans += w;
            if(ans == s){
                return true;
            }
            if(ans.size() >= s.size()){
                return false;
            }
        }
        return false;
    }
};