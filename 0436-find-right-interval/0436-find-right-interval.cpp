class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++){
            v.push_back({intervals[i][0], i});
        }
        sort(v.begin(), v.end());
        vector<int> ans(n, -1);
        for(int i=0;i<n;i++){
            int s=0,e=n-1;
            int target = intervals[i][1];
            while(s<=e){
                int mid = s+(e-s)/2;
                if(v[mid].first>=target){
                    ans[i] = v[mid].second;
                    e = mid-1;
                }
                else s = mid+1;
            }
        }
        return ans;
    }
};