class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string mergedString;
        int ind=0;
        while(word1[ind]!='\0' && word2[ind]!='\0'){
            mergedString+=word1[ind];
            mergedString+=word2[ind];
            ind++;
        }
        while(ind<word1.size() || ind<word2.size()){
            if(ind<word1.size()){
                mergedString+=word1[ind];
            }
            else{
                mergedString+=word2[ind];
            }
            ind++;
        }
        return mergedString;
    }
};