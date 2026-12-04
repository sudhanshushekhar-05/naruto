class Solution {
public:
    bool isAnagram(string s, string t) {
        // sort(s.begin(),s.end());
        // sort(t.begin(),t.end());
        // if(s==t){
        //     return true;
        // }
        // else{
        //     return false;
        // }
        if(s.size()!=t.size()){
            return false;
        }
        map<char,int>m;
        for(int i=0;i<s.size();i++){
            m[s[i]]++;
            m[t[i]]--;
        }
        for(pair<char,int> i:m){
            if(i.second!=0){
                return false;
            }
        }
        return true;
    
    }
};