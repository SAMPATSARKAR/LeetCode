class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        
        map<int,long long> mpp;
        for(auto x:segments){
            mpp[x[0]]+=x[2];
            mpp[x[1]]-=x[2];

        }
        auto it=mpp.begin();
        auto d = it->first;
        long long sum =it->second;
        it++;
        vector<vector<long long>> v;
        while(it!=mpp.end()){
            if(sum>0){
                v.push_back({d,it->first,sum});
            }
            d=it->first;
            sum+=it->second;
            it++;
        }
        return v;

    }
};