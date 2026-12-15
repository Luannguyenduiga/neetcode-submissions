class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        
        // Sửa <string, string> thành <char, int> ở dòng này
        unordered_map<char, int> chudao; 
        
        for (int i = 0; i < s.length(); i++) {
            chudao[s[i]]++;
            chudao[t[i]]--;
        }
        
        for (auto& pair : chudao) {
            if (pair.second != 0) return false;
        }
        
        return true;
    }
};
