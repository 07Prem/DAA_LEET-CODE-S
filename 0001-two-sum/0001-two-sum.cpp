class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> num_map;
        int n = nums.size();
        int i;

        for( int i = 0; i < n; i++) 
        {
            int comp = target - nums[i];// comp -> complement 
            if (num_map.count(comp)) {
                return {num_map[comp], i};
            }
            num_map[nums[i]] = i;
        }
        return {}; // Not reachable
    }
};