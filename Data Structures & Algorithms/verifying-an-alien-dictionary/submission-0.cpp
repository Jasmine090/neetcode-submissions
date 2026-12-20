class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int mp[26] = {0};
        for(int i=0;i<26;i++){
            mp[order[i]-'a'] = i;
        }
        // for(int i=0;i<26;i++){
        //     cout << mp[i] << ' ';
        // }
        for(int i=0;i<words.size()-1;i++){
            bool same = true;
            for(int j=0;j<min(words[i].size(), words[i+1].size());j++){
                if(mp[words[i][j]-'a']==mp[words[i+1][j]-'a']);
                else if(mp[words[i][j]-'a']<mp[words[i+1][j]-'a']){
                    same = false;
                    break;
                }
                else{
                    return false;
                }

            }
            if(same && words[i].size()>words[i+1].size()) return false;
        }
        return true;
    }
};