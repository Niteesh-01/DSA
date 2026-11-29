class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> f(26,0);
        for(char ch:s){
            f[ch-'a']++;
        }
        char res;
        bool flag=false;
        for(char ch:s){
            if(f[ch-'a']==1){
                res=ch;
                flag=true;
                break;
            }
        }
        if(!flag) return -1;
        for(int i=0;i<s.size();i++){
            if(s[i]==res) return i;
        }
        return -1;
    }
};