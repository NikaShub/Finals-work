class Solution {
public:
    void recursion(vector<int>& nums, int target, int& pas, int ans) {
        if (nums.size() == 0) {
            if (target == ans) pas++;
            return;
        }
        int num = nums[0];
        nums.erase(nums.begin());
        recursion(nums, target, pas, ans + num);
        recursion(nums, target, pas, ans - num);
        nums.insert(nums.begin(), num);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int pas = 0;
        recursion(nums, target, pas, 0);
        return pas;
    }
};