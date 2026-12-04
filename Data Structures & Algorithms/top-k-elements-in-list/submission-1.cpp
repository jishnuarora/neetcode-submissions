class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        vector<int> ans;
        for(int i =0;i<nums.size();i++)
        {
            freq[nums[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto i : freq)
        {
            v.push_back({i.first,i.second});
        }
        
        sort(v.begin(),v.end(),[](auto&a,auto&b){
            return a.second>b.second;
        });

        for(int i=0;i<k;i++)
        {
            ans.push_back(v[i].first);
        }
        return ans;

    }
};
