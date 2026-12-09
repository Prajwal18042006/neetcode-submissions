class Solution {
public:
    bool isPalindrome(string s) {
        vector<char>ans;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                ans.push_back(tolower(s[i]));
            }
        }
        int l=0;
        int r=ans.size()-1;
        while(l<=r){
            if(ans[l]==ans[r]){
                l++;
                r--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};
