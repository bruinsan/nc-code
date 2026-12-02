class Solution {
   public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> counter;

        for (const int& i : nums)
        {
            counter[i]++;

            if (counter[i] > 1) return true;
        }
        return false;
        
    }
};