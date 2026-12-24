class Solution {
public:
    int firstMatchingIndex(string s) {
        int i=0,n=s.size();
        while(s[i]!='\0'){
            if(s[i]==s[n-i-1]){
                return i;
            }
            i++;
        }
        return -1;
    }
};