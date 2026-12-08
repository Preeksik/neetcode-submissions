class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> kopia(nums);
        for(int i = 0; i < nums.size(); i++){
            kopia.push_back(nums[i]);
        }
        return kopia;
    }
};