class Solution {
public:
    bool check(vector<int>& have,vector<int>& needed){
            for(int j=0; j<256; j++){
                if(have[j]<needed[j]){
                    return false;
                }
            }
            return true;
        }

    string minWindow(string s, string t) {
        int low=0;
        int res=INT_MAX;
        int start=low;
        int length;
        vector<int> have(256,0);
        vector<int> needed(256,0);

        for(int i=0; i<t.size(); i++){
            needed[t[i]]++;
        }

        for(int high=0; high<s.size(); high++){
            have[s[high]]++;

            while(check(have, needed)){
                length=high-low+1;
                
                if(res>length){
                    res=length;
                    start=low;
                }
                have[s[low]]--;
                low++;
            }
        }
        return res==INT_MAX ? "" : s.substr(start,res) ;
    }
};