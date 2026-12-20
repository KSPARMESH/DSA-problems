class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>freq;
        for(char ch:s){
            freq[ch]++;
        }
        int longestPalindrome=0;
        bool hasOdd=false;
        for(auto it:freq){
            if(it.second%2==0){
                longestPalindrome+=it.second;
            }
            else{
                longestPalindrome+=it.second-1;
                hasOdd=true;
            }
        }
        if(hasOdd){
            longestPalindrome++;
        }
        return longestPalindrome;
    }
};