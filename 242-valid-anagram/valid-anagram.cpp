class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,int>f1;
        unordered_map<char,int>f2;
        for(int i=0;i<s.size();i++) f1[s[i]]++;
        for(int i=0;i<t.size();i++) f2[t[i]]++;

        for(auto i:f2){
            char key=i.first;
            int val=i.second;
            if(f1.find(key)==f1.end()) return false;
            if(f1[key]!=val) return false;
        }

        return true;
    }
};