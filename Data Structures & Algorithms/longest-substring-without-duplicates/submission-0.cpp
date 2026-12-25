class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        int left=0;
        int right=0;
        int maxlength=0;
        unordered_set<char>charset;
        while(right<n){
            if(charset.find(s[right])==charset.end()){
                charset.insert(s[right]);
                maxlength=max(maxlength,right-left+1);
                right++;
            }else{
                charset.erase(s[left]);
                left++;
            }
        }
        return maxlength;
    }
};
