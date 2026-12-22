class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<long> pre(n);
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+nums[i];
        }
        int i=0,j=0;
        int ans=1;
        while(j<n && i<=j){
            long sum = (nums[j]*(long)(j-i+1));
            long curr = pre[j]-pre[i]+nums[i];
            if((sum-curr)>k){
                i++;
            }else{
                ans=max(ans,j-i+1);
            }
            j++;
        }
        return ans;
    }
};