class Solution {
public:
    void sortColors(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>>reshama;
        for(int i=0;i<nums.size();i++){
            reshama.push(nums[i]);
        }
        int i=0;
        while(!reshama.empty()){
            auto it=reshama.top();
            reshama.pop();
            nums[i++]=it;
        }
    }
};