class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int>mp;
        for(int i:s){
            mp[i]++;
        }
        for(int i:t){
            mp[i]--;
        }
        for(auto i:mp){
            if(i.second!=0){
                return false;
            }
        }
        return true;
    }
};