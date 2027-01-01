class Solution {
public:
    bool isAnagram(string s, string t) {
        int hash[26],i;
        if(s.length()!=t.length()){
            return false;
        }
        for(i=0;i<26;i++){
            hash[i]=0;
        }
        for(i=0;s[i]!='\0';i++){
            hash[s[i]-'a']++;
        }
        for(i=0;t[i]!='\0';i++){
            if(hash[t[i]-'a']<=0){
                return false;
            }
            hash[t[i]-'a']--;
        }
        return true;
    }
};