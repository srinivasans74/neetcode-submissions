class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        std::unordered_set<int>numas;
        for(auto it=nums.begin(); it<nums.end();it++)
            {
                if(numas.count(*it)>0)
                    {
                        return true;

                        
                    }
                else
                {
                    numas.insert(*it);
                }

            }
        return false;
    }
};