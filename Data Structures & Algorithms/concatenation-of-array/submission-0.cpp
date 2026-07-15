class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>temp;
        for(int ele:nums){
            temp.push_back(ele);
        }
        for(int ele:nums){
            temp.push_back(ele);
        }
        return temp;
        
    }
};