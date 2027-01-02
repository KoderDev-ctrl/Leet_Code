class Solution {
public:
    int secondHighest(string s) {
        int sl=-1;
        int l=-1;
        for(int i=0;i<s.length();i++){
            if(s[i]-'0'<10 && s[i]-'0'>-1){
                if(s[i]-'0'>l){
                    sl=l;
                    l=s[i]-'0';
                }
                else if(s[i]-'0'>sl)
                {
                    if(s[i]-'0'==l){continue;}
                    sl=s[i]-'0';
                }
            }
        }
        return sl;
    }
};