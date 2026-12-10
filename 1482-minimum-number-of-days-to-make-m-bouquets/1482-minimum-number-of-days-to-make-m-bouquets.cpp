class Solution {
public:
    int bloom(vector<int>& bloomDay,int mid,int k){
        int n = bloomDay.size();
        int countAdj=0,count=0;
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=mid){
                countAdj++;
            }else{
                countAdj=0;
            }
            if(countAdj==k){
                count++;
                countAdj=0;
            }
        }
        return count;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int i=*min_element(bloomDay.begin(),bloomDay.end());
        int j=*max_element(bloomDay.begin(),bloomDay.end());
        int ans=-1;
        while(i<=j){
            int mid = i+(j-i)/2;
            if(bloom(bloomDay,mid,k)>=m){
                ans=mid;
                j=mid-1;
            }else{
                i=mid+1;
            }
        }
        return ans;
    }
};