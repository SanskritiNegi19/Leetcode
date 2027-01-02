class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        /* better
        unordered_map<string,vector<string>>f1;
        for(int i=0;i<strs.size();i++){
           string temp=strs[i];
           sort(temp.begin(),temp.end());

           f1[temp].push_back(strs[i]);
        }

        vector<vector<string>>ans;
        for(auto i:f1){
            ans.push_back(i.second);
        }

        return ans;
        */

        //optimal

        unordered_map<string,vector<string>>f1;

        for(int i=0;i<strs.size();i++){
            string temp=strs[i];
            string ans="";
            unordered_map<char,int>f;
            for(int j=0;j<temp.size();j++) f[temp[j]]++;
           for(char c='a';c<='z';c++){
            if(f.find(c)!=f.end()){
                ans+=c;
                ans+=to_string(f[c]);
            }
           }

            f1[ans].push_back(strs[i]);
    
        }

        vector<vector<string>>ans;

        for(auto i:f1){
            ans.push_back(i.second);
        }

        return ans;
    }
};