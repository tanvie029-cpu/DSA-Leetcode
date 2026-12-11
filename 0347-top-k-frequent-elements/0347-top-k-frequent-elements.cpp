class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;  //create a map to store each element with their frequency 
        for(int num : nums){        //store key value pairs
            mp[num]++;
        }
      
        vector<vector<int>> buckets(nums.size()+1);
        for(auto& pair : mp){
            int num=pair.first;
            int freq=pair.second;
            buckets[freq].push_back(num);
        }

        vector<int> ans;
        for(int i=buckets.size()-1; i>=0 && ans.size()<k; i--){
             for (int num : buckets[i]) {
                ans.push_back(num);
                if (ans.size() == k) break;
             }
        }
        return ans;
    }
};
