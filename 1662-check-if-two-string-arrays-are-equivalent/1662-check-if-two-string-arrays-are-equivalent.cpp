class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int n=word1.size();
        int m=word2.size();
        string temp1="";
        string temp2="";
        for(string c:word1){
            temp1+=c;
        }
        for(string c:word2){
            temp2+=c;
        }
        if(temp1==temp2) return true;
        return false;
        
    }
};