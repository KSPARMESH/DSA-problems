class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        vector<string>prefixString;
        for(int i=0;i<words.size();i++){
            string combinedWord;
            for(int j=0;j<=i;j++){
                combinedWord+=words[j];
            }
            prefixString.push_back(combinedWord);
        }
        for(int i=0;i<prefixString.size();i++){
            if(s==prefixString[i]){
                return true;
            }
        }
        return false;
    }
};