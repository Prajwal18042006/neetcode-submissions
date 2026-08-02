class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>pre(nums.size());
        vector<int>suf(nums.size());
        vector<int>ans(nums.size());

        pre[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            pre[i]=pre[i-1]*nums[i];
        }
        suf[nums.size()-1]=nums[nums.size()-1];
        for(int i=nums.size()-2;i>=0;i--){
            suf[i]=suf[i+1]*nums[i];
        }
        ans[0]=suf[1];
        for(int i=1;i<nums.size()-1;i++){
            ans[i]=pre[i-1]*suf[i+1];
        }
        ans[nums.size()-1]=pre[nums.size()-2];
        return ans;
    }
};
