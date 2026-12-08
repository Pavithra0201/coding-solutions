class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        int sum=0;
        int maxi=nums[0];

        int j=0;
        int n=nums.size();

        while(j<n)
        {
        
            sum=sum+nums[j];
            maxi=max(sum,maxi);

            if (sum<0)
            {
                sum=0;
            }
            

            j++;



        }
        return maxi;

    }
};