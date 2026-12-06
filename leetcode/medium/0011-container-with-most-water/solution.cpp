class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int left_max=0;
        int right_max=n-1;
        int max_area=0;
        while(left_max <right_max )
       { 
           
           
            max_area=max(min(height[left_max],height[right_max])*(right_max -left_max),max_area );

            if (height[left_max] < height[right_max])
                left_max++;
            else
                right_max--;
           
            
        
         
       }

        return max_area;
        
        


    
        
    }
};