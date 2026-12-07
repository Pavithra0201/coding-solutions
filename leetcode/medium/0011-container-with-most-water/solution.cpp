class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=0;

        int maxArea=0;

        while(right<n)
        {
            left=max(left,height[right]);
            maxArea=max(maxArea, height[left]* (right-left +1));

            right++;
        }
        return maxArea;
    }
};