class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;

        int maxArea=0;

        while(left<right)
        {
            left=max(left,height[right]);
            maxArea=max(maxArea, height[left]* (right-left +1));

            right--;
        }
        return maxArea;
    }
};