class Solution {
public:
    int maximumSwap(int num) {
        string s=to_string(num);
        int n=s.size();
        int maxIdx = n-1;
        int left =-1, right =-1;
        for(int i=n-2;i>=0;i--){
            if(s[i]>s[maxIdx]) maxIdx = i;
            else if(s[i]<s[maxIdx]){
                left = i;
                right = maxIdx;
            }
        }
        if(left !=-1) swap(s[left], s[right]);
        return stoi(s);
    }
};