class Solution {
public:
    bool isPossible(vector<int> weights,int mid,int k){
        int n=weights.size();
        int count=1;
        int sum=0;
        for(int i=0;i<n;i++){
            if(sum+weights[i]>mid){
                sum=0;
                count++;
            }
            sum+=weights[i];
        }
        return count<=k?1:0;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int i=*max_element(weights.begin(),weights.end()),j=accumulate(weights.begin(),weights.end(),0);
        while(i<=j){
            int mid = i+(j-i)/2;
            if(isPossible(weights,mid,days)){
                j=mid-1;
            }else{
                i=mid+1;
            }
        }
        return i;
    }
};