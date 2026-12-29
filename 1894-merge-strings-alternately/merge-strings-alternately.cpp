class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0;
        int j=0;
        string res;
        while(i<word1.size() && j<word2.size()){
            res+=word1[i];
            res+=word2[j];
            i++;
            j++;
        }
        if(i<word1.size()){
            for(int j=i;j<word1.size();j++){
                res+=word1[j];
            }
        }
        if(j<word2.size()){
            for(int a=j;a<word2.size();a++){
                res+=word2[a];
            }
        }
        return res;
    }
};