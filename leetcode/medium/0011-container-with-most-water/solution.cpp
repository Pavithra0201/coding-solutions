class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int l=0;
        int r=n-1;

        int maxArea=0;

        while(l < r)
        {
            int width=r-l;

            int len=min(height[l],height[r]);

            maxArea=max(maxArea,len* width);

            if (height[r] > height[l]) l++;
            else
                r--;


        }
        return maxArea;
    }
};