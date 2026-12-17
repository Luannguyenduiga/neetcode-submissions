class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){return false;}
        unordered_map<char, int> mang;
        for(int i=0; i<s.length(); i++){
            mang[s[i]]++;
            mang[t[i]]--;
        }

        for(auto &p: mang){
            if(p.second !=0){return false;}
        }
        return true;
    }
};
