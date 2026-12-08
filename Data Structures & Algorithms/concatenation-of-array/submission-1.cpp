class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> kopia(nums);
        kopia.insert(kopia.begin(), nums.begin(), nums.end());
        return kopia;
    }
};