#include <unordered_map>
class Solution {
public:
    bool isAnagram(string s, string t) {
        int size = s.size();
        if(size!= t.size()){
            return false;
        }
        unordered_map<char,int> map{};
        for(int i{};i<size;i++){
            map[s[i]]++;
            map[t[i]]--;
        }
       for(const auto e : map ){
        if(e.second != 0){
            return false;
        }
        else{return true;}

       }
    }
};
