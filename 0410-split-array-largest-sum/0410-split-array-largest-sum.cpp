class Solution {
public:
    bool isPossible(vector<int>& arr,int mid,int n,int k){
        int count=1;
        int sum=0;
        for(int i=0;i<n;i++){
            if(sum+arr[i]>mid){
                count++;
                sum=0;
            }
            sum+=arr[i];
        }
        return count<=k?1:0;
    }
    int splitArray(vector<int>& nums, int k) {
        int n= nums.size();
        int i=*max_element(nums.begin(),nums.end());
        int j=accumulate(nums.begin(),nums.end(),0);
        int ans=0;
        while(i<=j){
            int mid = i+(j-i)/2;
            if(isPossible(nums,mid,n,k)){
                j=mid-1;
                ans=mid;
            }else{
                i=mid+1;
            }
        }
        return ans;
    }
};