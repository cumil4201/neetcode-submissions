class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> output{};
       int nums_size = nums.size();
       int product{1};
        for(int i{};i<nums_size;i++){
            for(int j{};j<nums_size;j++){
                if(j!= i){
                    product = product * nums[j];
                }
                
            }
            output.push_back(product);
                product = 1;


        }

        return output;




    }
};
