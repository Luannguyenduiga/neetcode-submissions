class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!= t.length()){return false;}
        unordered_map<char, int> daochu;
        for(int i=0; i<s.length(); i++){
             daochu[s[i]]++;
             daochu[t[i]]--;
        }
        for(auto& c: daochu){
            if(c.second != 0){return  false;}
        }
        return true;
    }
};
