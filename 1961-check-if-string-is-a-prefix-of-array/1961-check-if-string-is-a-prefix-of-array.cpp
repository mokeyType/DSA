class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string hold;
        for(auto it : words){
            hold+=it;
            if(hold == s) return true;
        }
        return false;
    }
};