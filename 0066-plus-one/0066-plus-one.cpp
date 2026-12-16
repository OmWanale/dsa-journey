class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        // string str = "";
        // int nums = 0;
        // int result_num = 1;
        // string result_str = "";
        // vector<int> arr;
        // for(int i = 0; i < digits.size(); i++){
        //     str += to_string(digits[i]);
        // }
        // nums = stoi(str);
        // result_num += nums;
        // result_str = to_string(result_num);
        // for(int i = 0; i < result_str.size(); i++){
        //     arr.push_back(result_str[i] - '0');
        // }
        // return arr;

        for (int i = static_cast<int>(digits.size()) - 1; i >= 0; --i) {
            if (digits[i] < 9) {
                ++digits[i];
                return digits;
            }
            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);
        return digits;

    }
};