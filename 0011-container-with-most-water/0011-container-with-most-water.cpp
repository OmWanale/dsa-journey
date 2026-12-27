class Solution {
public:
    int maxArea(vector<int>& height) {
        // int area = 0;
        // for(int i = 0; i < height.size(); i++){
        //     for(int j = height.size() - 1; j > i; j--){
        //         int min_height = min(height[i], height[j]);
        //         int width = j-i;
        //         if(area < min_height * width){
        //             area = min_height * width;
        //         }
        //     }
        // }


        //=================================================
        int i = 0;
        int j = height.size()-1;
        int area = 0;

        while(i < j){
            int min_height = min(height[i], height[j]);
            int width = j - i;
            int current_area = min_height * width;
            area = max(area, current_area);

            if(height[i] < height[j]){
                i++;
            } else {
                j--;
            }
        }
        return area;
    }
};