class Solution {
public:
    int maxArea(vector<int>& height) {
        int right=height.size()-1;
        int left=0;
        int ans=0;
        while(left<right){
            int h=min(height[left],height[right]);
            int w=right-left;
            int arr=h*w;
            ans=max(arr,ans);
            height[left]<height[right]?left++:right--;
        }
        return ans;
    }
};
