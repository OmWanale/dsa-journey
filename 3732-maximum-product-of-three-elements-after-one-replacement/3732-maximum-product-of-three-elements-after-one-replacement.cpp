class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long firstMax = 0;
        long long secondMax = 0;
        for(int num: nums){
            long long val = abs((long long)num);
            if(val >= firstMax){
                secondMax = firstMax;
                firstMax = val;
            } else if(val > secondMax){
                secondMax = val;
            }
        }
        return {firstMax * secondMax * 100000};
    }
};