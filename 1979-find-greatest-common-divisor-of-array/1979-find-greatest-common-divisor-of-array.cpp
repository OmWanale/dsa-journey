class Solution {
public:
    int findGCD(vector<int>& nums) {
        int min = INT_MAX;
        int max = INT_MIN;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < min){
                min = nums[i];
            }
            if(nums[i] > max){
                max = nums[i];
            }
        }
        for(int i = min; i >= 1; i--){
            if(min % i == 0 && max % i == 0) {
                return i;
            }
        }
        return 1;
    }
};