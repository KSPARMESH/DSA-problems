class Solution {
public:
    int secondHighest(string s) {
        vector<int>digit;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                digit.push_back(s[i]-'0');
            }
        }
        sort(digit.begin(),digit.end(),greater<int>());
        auto it=unique(digit.begin(),digit.end());
        digit.erase(it,digit.end());
        if(digit.size()<=1){
            return -1;
        }
        return digit[1];
    }
};