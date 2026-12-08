class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        target=abs(target);
        int sum = accumulate(nums.begin(),nums.end(),0);
        if(sum<target || (sum+target)%2!=0) return 0;
        target=(target+sum)/2;
        int n = nums.size();
        int t[n+1][target+1];
        for(int i=0;i<n+1;i++){
            t[i][0]=1;
        }
        for(int i=1;i<target+1;i++){
            t[0][i]=0;
        }
        for(int i=1;i<n+1;i++){
            for(int j=0;j<target+1;j++){
                if(nums[i-1]<=j){
                    t[i][j]=t[i-1][j-nums[i-1]]+t[i-1][j];
                }else{
                    t[i][j]=t[i-1][j];
                }
            }
        }
        return t[n][target];
    }
};