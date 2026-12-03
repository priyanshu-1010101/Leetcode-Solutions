
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int op=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<=nums[i-1]){
                int dif=nums[i-1]+1 - nums[i];
                op+=dif;
                nums[i] += dif;
            }
        }
        return op;
    }
};
