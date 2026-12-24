class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int result=INT_MIN;
        unordered_map<int,int>freq;

        for(int high=0; high<s.size(); high++){
             freq[s[high]]++;

             while(freq[s[high]]>1){
                 freq[s[low]]--;
                 low++;
             }
             int len=high-low+1;
             result=max(result, len);
        }
        return result==INT_MIN ? 0 : result;
    }
};