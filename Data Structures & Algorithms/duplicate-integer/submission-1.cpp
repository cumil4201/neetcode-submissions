#include <unordered_set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> items(nums.begin(),nums.end());
        return items.size() != nums.size();

    }
};