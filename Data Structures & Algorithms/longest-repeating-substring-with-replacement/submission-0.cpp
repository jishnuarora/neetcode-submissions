class Solution {
public:
    int characterReplacement(string s, int k) {
        int ans=0;
        int left =0;
        int maxfreq=0;

        unordered_map<char,int> freq;
        for(int right =0;right<s.size();right++)
        {
          freq[s[right]]++;
          maxfreq= max(maxfreq,freq[s[right]]);
          if((right-left+1) -maxfreq>k )
          {
            freq[s[left]]--;
            left++;
          }
          ans=max(right-left+1,ans);

        }
        return ans;
        
    }
};
