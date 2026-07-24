class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int>mpp;
        for(int ele:nums) mpp[ele]++;
        for(auto it:mpp) if(it.second > nums.size()/2) return it.first;
        return -1;
    }
};