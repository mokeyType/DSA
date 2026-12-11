class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        vector<int>left(t.size(),0);
        vector<int>right(t.size(),0);
        int i = 0;
        int c = 0;
        for(int k = 0;k<t.size();k++){
            left[k] = c;
            if(i<s.size() && s[i] == t[k]){
                i++;
                c++;
            }
        }
        i = s.size()-1;
        c = 0;
        for(int k = t.size()-1;k>=0;k--){
            right[k] = c;
            if(i>= 0 && s[i] == t[k]){
                i--;
                c++;
            }
        }

        for(int i = 0;i<left.size();i++){
            
            if(left[i]+right[i] == s.size() || left[i]+right[i] == s.size()-1) return true;
        }
        return false;
    }
};