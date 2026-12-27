class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        // for(int i = 0; i < n; i++){
        //     nums1[m+i] = nums2[i];
        // }
        // sorted(nums1);

        //==================================================
        int i = m-1;
        int j = n-1;
        int k = m+n-1;
        while(i>=0 && j>=0){
            if(nums1[i] > nums2[j]){
                nums1[k] = nums1[i];
                i--;
            } else {
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }
        while(j>=0){
            nums1[k] = nums2[j];
            j--;
            k--;
        }
    }
    // vector<int> sorted(vector<int>& nums1){
    //     for(int i = 0; i < nums1.size(); i++){
    //         for(int j = 0 ; j < nums1.size(); j++){
    //             int temp = nums1[i];
    //             if(nums1[i] < nums1[j]){
    //                 nums1[i] = nums1[j];
    //                 nums1[j] = temp;
    //             }
    //         }
    //     }
    //     return nums1;
    // }
};