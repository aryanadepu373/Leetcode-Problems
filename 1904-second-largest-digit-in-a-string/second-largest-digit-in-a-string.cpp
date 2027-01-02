class Solution {
public:
    int secondHighest(string s) {
        int hash[10],i;
        for(i=0;i<10;i++){
            hash[i]=0;
        }
        for(i=0;s[i]!='\0';i++){
            if(s[i]>='0'&&s[i]<='9'){
                if(hash[s[i]-'0']==0){
                    hash[s[i]-'0']=1;
                }
            }
        }
        int smax=-1,count=1;
        for(i=9;i>=0;i--){
            if(hash[i]==1 && count==1){
                count--;
            }
            else if(hash[i]==1){
                smax=i;
                break;
            }
        }
        return smax;
    }
};