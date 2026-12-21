class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int last_read = -1;
        std::sort(nums.begin(), nums.end());

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == last_read) return true;

            last_read = nums[i];
        }
        return false;
    }
};