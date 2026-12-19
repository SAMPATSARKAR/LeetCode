class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string w;
        for(auto x:words){
            w+=x;
            if(w==s) return true;
            if(w.size()>s.size()) return false;
        }
        return false;
    }
};