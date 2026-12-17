class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1;  // the first number is always unique
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != nums[k - 1]) {  // differs from the last one kept
                nums[k] = nums[i];
                k++;
            }
        }
        return k;  // how many unique numbers there are
    }
};