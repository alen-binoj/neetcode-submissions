class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int,int> dict;
        std::vector<int> arr;
        for (int i=0;i<nums.size();i++){
            int needed = target-nums[i];
            if (dict.find(needed)!=dict.end()){
                return {dict[needed],i};
            }
            else{
                dict[nums[i]]=i;
            }

        }
    }
};
