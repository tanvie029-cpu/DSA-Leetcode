class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> strings;

        for(const string& s : strs){       //loop mein har word ki extra copy nahi banegi
            string key=s;                  //copy of original value  
            sort(key.begin(), key.end());  //sort the copy to make key
            strings[key].push_back(s);     //original values with with same key stored in map
        }

        vector<vector <string>> result;

        for(auto& pair : strings){
            result.push_back(pair.second);
        }
        return result;
    }
};