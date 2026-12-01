class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int n = trips.size();
        map<int,int> mpp;
        for(auto x: trips){
            mpp[x[1]]+=x[0];
            mpp[x[2]]-=x[0];
        }
        int overlaps=0;
        for(auto x:mpp){
            overlaps+=x.second;
            if(overlaps>capacity){
                return false;
            }
            
        }
        return true;
    }
};