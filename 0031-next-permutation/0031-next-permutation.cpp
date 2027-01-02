class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        if(nums.size() == 1) return;
        for(int i = nums.size()-2; i >= 0; i--) {
            if(nums[i] < nums[i+1]) {
                int next = nums.size()-1;
                while(nums[next] <= nums[i]) {
                    next--;
                }
                swap(nums[i], nums[next]);
                reverse(nums.begin()+i+1, nums.end());
                return;
            } 
        }
        reverse(nums.begin(), nums.end());
    }
};