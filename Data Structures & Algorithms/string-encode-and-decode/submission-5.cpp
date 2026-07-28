class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_str{};
        vector<int> lenghts{};
        for(const auto& e : strs){
            lenghts.push_back(e.size());
        }
        for(const auto& e : lenghts ){
            encoded_str += to_string(e);
            encoded_str +=",";
        }
        encoded_str +="#";
        for(const auto& e : strs ){
            encoded_str+= e;

        }

        return encoded_str;

    }

    vector<string> decode(string s) {
        
        int i{};
        int j{};
        vector<int> lenghts{};
        vector<string> decoded_string;
        string temp_size{};
        while(s[i]!='#'){
            if(s[i]!=','){
                temp_size += s[i];
            }else{
                lenghts.push_back(stoi(temp_size));
                temp_size ="";}
            i++;

        }
            i++;
            for(int ssize :lenghts ){
            
                decoded_string.push_back(s.substr(i,ssize));
                i += ssize;

            }
            return decoded_string;
    }        



};
