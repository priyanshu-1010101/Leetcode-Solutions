class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int alt = 0,Max=INT_MIN;
        for(int i=0;i<gain.size();i++){
            alt += gain[i];
            Max = max(Max,alt);
        }
        if(Max>0) return Max;
        return 0;
    }
};