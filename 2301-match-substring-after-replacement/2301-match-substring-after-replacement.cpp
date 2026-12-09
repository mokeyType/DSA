class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,set<char>>mp;
        for(auto it : mappings){
            mp[it[0]].insert(it[1]);
        }

        for(int i = 0;i<s.size();i++){
            if(i+sub.size()> s.size()) break;
            if(sub[0] == s[i] || mp[sub[0]].count(s[i])){
                int j = 0;
                int ind = i;
                while(j<sub.size() && ind<s.size()){
                    if(sub[j] == s[ind] || mp[sub[j]].count(s[ind])){
                        ind++;
                        j++;
                    }
                    else break;
                }
                if(j == sub.size()) return true;
            }
        }
        return false;
    }
};