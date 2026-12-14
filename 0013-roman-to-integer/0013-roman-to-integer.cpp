class Solution {
public:
    int romanToInt(string s) {
        int ans=0;
        unordered_map<char,int> mp{
            {'I',1},{'X',10},{'V',5},{'L',50},{'C',100},{'M',1000},{'D',500}
        };
        for(int i=0;i<s.size();i++){
            if(mp[s[i]]<mp[s[i+1]]){
                ans-=mp[s[i]];
            }else{
                ans+=mp[s[i]];
            }
        }
        return ans;
    }
};