class MyCalendarThree {
public:
    map<int,int> mpp;
    MyCalendarThree() {
        
    }
    int book(int startTime, int endTime) {
        mpp[startTime]++;
        mpp[endTime]--;

        int overlap=0,maxoverlap=0;
        for(auto x: mpp){
            overlap+=x.second;
            if(maxoverlap<overlap){
                maxoverlap=overlap;
            }
        }
        return maxoverlap;

    }
};

/**
 * Your MyCalendarThree object will be instantiated and called as such:
 * MyCalendarThree* obj = new MyCalendarThree();
 * int param_1 = obj->book(startTime,endTime);
 */