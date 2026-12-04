class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::vector<int> idx_sum;

        // brute force
        for (int i = 0; i < nums.size()-1; ++i)
        {
            for (int j = i + 1; j < nums.size(); ++j)
            {
                if (nums[i] + nums[j] == target)
                {
                    idx_sum.push_back(i);
                    idx_sum.push_back(j);
                    return idx_sum;
                }
            }
        }
    }
};
