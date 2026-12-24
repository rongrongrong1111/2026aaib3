class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() !=t.length())return false;
        int U[26]={};
        for(char c:s){
            U[c-'a']++;
        }
        for(char c:t){
            U[c-'a']--;
            if(U[c-'a']<0)return false;
        }
        return true;
    }
};
