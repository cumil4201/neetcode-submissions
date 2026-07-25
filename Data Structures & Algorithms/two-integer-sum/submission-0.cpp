class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int dif{};
        vector<int> res{};
        for(int i{};i< nums.size();i++){
            dif = target - nums[i];
            for(int j{};j<nums.size();j++){
                if(j!=i && nums[j]==dif){
                    res.push_back(i);
                    res.push_back(j);
                    return res;

                }

            }



        }
    }
};
