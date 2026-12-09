class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int l=0;
        int count=0,maxCount=-1;


        for(int r=0;r<nums.size();r++)
        {
            if(nums[r]==1) 
                count++;
            else
                count=0;

            maxCount=max(count,maxCount);
        }

        return maxCount;
        
    }
};