class Solution {
public:

    string normalize(string s){
        string ans = "";
        unordered_map<char,char>m;
        char currchar = 'a';

        for(char ch : s){
            if(m.find(ch) == m.end()){
                m[ch] = currchar++;
            }
            ans += m[ch];
        }
        return ans ;
    }

    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        vector<string>ans ;

        string target = normalize(pattern);

        for(string& w : words){
            if(normalize(w) == target){
                ans.push_back(w);
            }
        }
        return ans;
    }
};