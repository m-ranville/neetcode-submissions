class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> wants;

        for(int i = 0; i < nums.size(); ++i){
            auto it = wants.find(nums[i]);
            if(it != wants.end()){
                return {it->second, i};
            }

            wants[target - nums[i]] = i;
        }
        return {};
    }
};
