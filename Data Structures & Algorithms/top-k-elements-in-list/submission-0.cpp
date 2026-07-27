#include <unordered_map>


class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> numbers {};
        for (const auto& e : nums){
            numbers[e] ++;
        }
        vector<vector<int>> bucket(nums.size()+1); 

        for (const auto& pair : numbers ){
            bucket[pair.second].push_back(pair.first);
        }
        vector<int> result{};
        for(int i = bucket.size()-1;i>0; i--){
            for(const auto& e : bucket[i]){
                    result.push_back(e);
                    if(result.size()==k){
                        return result;

                    }}



            }



            return result;
        }
    
};
