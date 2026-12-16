class Solution {
public:
    bool isSubsequence(string s, string t) {
    int n=s.size();
    int m=t.size();
    int j=0;
    for(int i=0; i<n; i++){
        char ch=s[i];
        while(j<m){
            if(t[j++]==ch) break;
        }
        // if no character was matched
        if(j==m && (i<n-1 || t[j-1]!=ch)) return false;
    }

    return true;
    }
};