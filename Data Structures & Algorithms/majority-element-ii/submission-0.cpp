class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int>mpp;
        for(int ele:nums){
            mpp[ele]++;
        }
        vector<int>resh;
        for(auto &it:mpp){
            if(it.second>nums.size()/3){
                resh.push_back(it.first);
            }
        }
        return resh;
    }
};