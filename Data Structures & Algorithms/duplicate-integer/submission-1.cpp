class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> mappy;
        for(int i = 0;i < nums.size(); i++){
            if(mappy.find(nums[i]) != mappy.end()){
                return true;
            }
            else
            mappy.insert(nums[i]);
        }
        return false;
    }
};