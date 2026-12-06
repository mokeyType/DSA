class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        int val = -1;
        for(int i = n-1;i>=0;i--){
            int j = i;
            while(s[j]!='#'){
                j--;
            }
            j++;
            string sub = s.substr(j,(i-j+1));
            val = stoi(sub) % 26;
            
            j-=2;
            while(j>=0 && s[j]!=' '){
                int pos = (s[j] - 'a') - val;
                if(pos < 0 ) pos = 26 + pos;
                s[j] = 'a' + pos;
                j--;
            }
            i = j;
        }
        string ans;

        for(int i = 0;i<n;i++){
            if(isalpha(s[i])){
                ans.push_back(s[i]);
            }
            if(s[i] == ' ') ans.push_back(' ');
        }
        return ans;
    }
};