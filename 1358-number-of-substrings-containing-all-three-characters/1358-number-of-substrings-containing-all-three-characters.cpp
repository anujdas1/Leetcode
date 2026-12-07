class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.length();

        int a=-1, b=-1, c=-1;
        int ans=0;
        for(int i=0; i<n; i++){
            if(s[i]=='a') a=i;
            else if(s[i]=='b') b=i;
            else c=i;
            int temp=min(a, min(b, c));
            if(temp>=0) ans+=temp+1;

        }

        return ans;
    }
};