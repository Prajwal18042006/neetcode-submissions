class Solution {
public:
    vector<int> solve(vector<int>& nums, int k){
        priority_queue<pair<int,int>>reshama;
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        for(auto it:mpp){
            reshama.push({it.second,it.first});
        }
        vector<int>praj;
        while(!reshama.empty() && k!=0){
            auto it=reshama.top();
            reshama.pop();
            k--;
            praj.push_back(it.second);
            if(k==0)break;
        }
        return praj;

    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
       return solve(nums,k);
    }
};
