class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target);
};

vector<int> Solution::twoSum(vector<int>& nums, int target) 
{
std::unordered_map<int, int> seen;
for(int it=0;it<nums.size();it++)
{        
        int complement= target-nums[it];
        auto ita = seen.find(complement);
        if(ita!=seen.end())
        {
            return {ita->second,it};

        }
        seen[nums[it]]=it;
        //numset.insert(nums[it]);

}}

