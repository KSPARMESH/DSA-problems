class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        for(char ch:s){
            freq[ch]++;
        }
        if(freq.size()<=k){
            return 0;
        }
        int minDeletion=0;
        while(freq.size()>k){
            char minChar;
            int minCount=INT_MAX;
            for(auto it:freq){
                if(it.second<minCount){
                    minChar=it.first;
                    minCount=it.second;
                }
            }
            freq.erase(minChar);
            minDeletion+=minCount;
        }
        return minDeletion;
    }
};