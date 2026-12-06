class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right = heights.size()-1;
        int maxx=0;
        while(left<=right)
        {
            int height = min(heights[left],heights[right]);
            int width = right -left;
            int store = height *width;
            maxx=max(maxx,store);
            if(heights[left]>heights[right])
            {
                right--;
            }
            else
            left++;


        }
        return maxx;
       
        
    }
};
