class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int n = logs.size();
        vector<int> diff(2051,0);
        for(int i=0;i<n;i++){
            diff[logs[i][0]]++;
            diff[logs[i][1]]--;
        }
        int maxOverlap=0;
        int overlap=0;
        int minYear=0;
        for(int i=1950;i<=2050;i++){
            overlap+=diff[i];
            if(overlap>maxOverlap){
                maxOverlap=overlap;
                minYear=i;
            }
        }
        return minYear;
    }
};