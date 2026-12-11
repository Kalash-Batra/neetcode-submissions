class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0,j=s.size()-1;
        while (i<j){
            if (!((s[i]>='a' && s[i]<='z')||
                  (s[i]>='A' && s[i]<='Z')||
                  (s[i]>='0'&&s[i]<='9'))){
                i++;
            }
            else if(!((s[j]>='a'&&s[j]<='z')||
                       (s[j]>='A'&&s[j]<='Z')||
                       (s[j]>='0'&&s[j]<='9'))){
                j--;
            }
            else{
                char a=s[i],b=s[j];
                if (a>='A' && a<='Z')a+=32;
                if (b>='A' && b<='Z')b+=32;
                if(a!=b) return false;
                i++;
                j--;
            }
        }
        return true;
    }
};
