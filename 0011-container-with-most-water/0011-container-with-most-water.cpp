class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0,right=height.size()-1;
        int maxArea=0;int area;
        while(left<right){
            area=min(height[left],height[right])*(right-left);
            if(area>maxArea){
                maxArea=area;
            }
            if(height[left]>height[right]){
                right--;
            }
            else{
                left++;
            }
            
        }
        return maxArea;
        
    }
};