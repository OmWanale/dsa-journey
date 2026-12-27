class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i = 0; i < n; i++){
            nums1[m+i] = nums2[i];
        }
        sorted(nums1);
    }
    vector<int> sorted(vector<int>& nums1){
        for(int i = 0; i < nums1.size(); i++){
            for(int j = 0 ; j < nums1.size(); j++){
                int temp = nums1[i];
                if(nums1[i] < nums1[j]){
                    nums1[i] = nums1[j];
                    nums1[j] = temp;
                }
            }
        }
        return nums1;
    }
};