class Solution {
public:
    string largestOddNumber(string num) {
        int n = num.size();
        int ans=-1;
        // int x = num[n-1]-'0';
        // if(x%2!=0) return num;
        // else
        for(int i=n-1;i>=0;i--){
            int x = num[i]-'0';
            if(x%2!=0){
                ans=i;break;
            }
        }
        return (ans!=-1)?num.substr(0,ans+1):"";
    }
};