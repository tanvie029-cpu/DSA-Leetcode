class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        k = k % n;

        reverse(nums.begin(), nums.end());

        reverse(nums.begin(), nums.begin() + k);        //[start,end) it means end is excluded.

        reverse(nums.begin() + k, nums.end());       //nums.end()points to the one position after last element
    }
};