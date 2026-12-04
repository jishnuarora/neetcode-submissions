class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
        return 0;
        int ans;
        int maxx=1;
        int cnt=1;
        sort(nums.begin(),nums.end());
        for(int i =0;i<nums.size()-1;i++)
        {
            if(nums[i+1]==nums[i])
            continue;

            if(nums[i+1]==nums[i]+1)
            {
                cnt++;
                maxx=max(cnt,maxx);
            }
            else
            cnt=1;
        }
        return maxx;

        
    }
};
