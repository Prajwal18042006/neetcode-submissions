class Solution {
   public:
    vector<int> solve(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>> reshama;
        long long left = 0;
        while (left < nums.size()) {
            reshama.push(nums[left]);
            left++;
        }
        int i = 0;
        while (!reshama.empty()) {
            auto praj = reshama.top();
            reshama.pop();
            nums[i++] = praj;
        }
        return nums;  
    }
    vector<int> sortArray(vector<int>& nums) {
        return solve(nums);
    }
};