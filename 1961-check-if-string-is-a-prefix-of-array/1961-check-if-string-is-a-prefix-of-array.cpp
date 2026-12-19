class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        vector<string>result;
        string sen = "";
        for(int i = 0;i<words.size();i++){
            sen += words[i];
            result.push_back(sen);
        }
        for(string se:result){
            if(se == s) return 1;
        }
        return 0;
    }
};