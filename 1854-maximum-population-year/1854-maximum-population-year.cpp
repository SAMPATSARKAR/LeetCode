class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        map<int,int> mpp;
        for(auto x: logs){
            mpp[x[0]]++;
            mpp[x[1]]--;
        }
        int maxoverlap=0,overlap=0,minyear=0;
        for(auto x:mpp){
            overlap+=x.second;
            if(maxoverlap<overlap){
                maxoverlap=overlap;
                minyear=x.first;
            }
        }
        return minyear;
    }
};