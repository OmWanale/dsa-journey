class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int num1 = INT_MIN;
        int num2 = INT_MIN;
        int num3 = INT_MIN;
        int min1 = INT_MAX;
        int min2 = INT_MAX;
        for(int num : nums){
            int val = num;
            if(val >= num1){
                num3 = num2;
                num2 = num1;
                num1 = val;
            } else if(val >= num2){
                num3 = num2;
                num2 = val;
            } else if(val >= num3){
                num3 = val;
            }
            if(val <= min1){
                min2 = min1;
                min1 = val;
            } else if(val <= min2){
                min2 = val;
            }
        }
        return max(num1 * num2 * num3, num1 * min1 * min2);
    }
};