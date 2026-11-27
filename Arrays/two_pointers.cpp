
#include <iostream>
#include <vector>
using namespace std;

//two pointers prob

//water tank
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
int main(){
    vector<int> height={1,8,6,5,4,2};
    cout<<maxArea(height)<<endl;
}
