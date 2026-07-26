#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string,vector<string>> anagrams {};
 

        for( auto&  e : strs){
            auto key = e;
            sort(key.begin(),key.end());
            anagrams[key].push_back(e);
        }

        vector<vector<string>> result{};
        for(const auto& e : anagrams){
            result.push_back(e.second);
        }
    return result;
        
    }
};
