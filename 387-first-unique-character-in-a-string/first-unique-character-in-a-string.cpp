class Solution {
public:
    int firstUniqChar(string s) {
    int n=s.size();
    vector<int>t(26,0);
    for(int i=0; i<n; i++){
       int idx=s[i]-'a';
       t[idx]++;
    }
    for(int i=0; i<n; i++){
        char ch=s[i];
        int idx=ch-'a';
        if(t[idx]==1) return i;
    }
    return -1;
    }
};