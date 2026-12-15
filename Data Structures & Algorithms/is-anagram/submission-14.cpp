class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        sort(s.begin(), s.end()); //r,r,a,a,c,c,e
        sort(t.begin(), t.end()); //c,e,a,c,r,r,a
        return s==t;
    }
};
