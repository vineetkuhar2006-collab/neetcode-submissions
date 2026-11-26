class Solution {
public:
    bool isAnagram(string s, string t) {
        int a=s.length();
        int b= t.length();
        if(a!=b) return false;
        unordered_map<char,int>mpp;
        for(int i=0;i<a;i++){
            mpp[s[i]]++;
        }
        for(int i=0;i<a;i++){
            mpp[t[i]]--;
        }
        for(auto it :mpp){
            if(it.second!=0) return false;
        }
        return true;
    }
};
