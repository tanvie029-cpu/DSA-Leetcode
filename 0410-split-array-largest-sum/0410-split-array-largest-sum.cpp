class Solution {
public:
    bool canSplit(vector<int>&nums, int k, int maxSum){
        int requiredSubarray=1;
        int currentSum=0;

        for(int i=0; i<nums.size(); i++){
            if(currentSum+nums[i] <= maxSum){
                currentSum+=nums[i];
            }
            else{
                requiredSubarray++;
                currentSum=nums[i];
            }
        }
        if(requiredSubarray<=k) return true;
        else return false;

    }

    int splitArray(vector<int>& nums, int k) {
       if(k>nums.size()) return -1;

       int left=*max_element(nums.begin(), nums.end());
       int right=accumulate (nums.begin(), nums.end(), 0);
       int answer=0;

       while(left<=right){
        int mid=left+(right-left)/2;

        if(canSplit(nums, k, mid)){
            answer=mid;
            right=mid-1;
        }
        else{
            left=mid+1;
        }
       }
       return answer;
    }
};