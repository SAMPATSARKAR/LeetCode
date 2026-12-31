class Solution {
public:
    long long MOD=1e9+7;
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n = nums.size();
        vector<int> mpp(n,0);
        for(auto x:requests){
            mpp[x[0]]++;
            if(x[1]+1<n)
                mpp[x[1]+1]--;
        }
        for(int i=1;i<n;i++){
            mpp[i]+=mpp[i-1];
        }
        sort(begin(nums),end(nums),greater<int>());
        sort(begin(mpp),end(mpp),greater<int>());
        long long sum=0;
        for(int i=0;i<n;i++){
            sum=(sum+(1ll*nums[i]*mpp[i]%MOD))%MOD;

        }
        return sum;

    }
};