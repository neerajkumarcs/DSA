class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if (n == 0 || numRows==1 || numRows >= n) return s;
        string ans;
        int charectersection = 2 * (numRows - 1);
        for (int r = 0; r < numRows; r++) {
            int index = r;
            while (index < n) {
                ans += s[index];
                if (r != 0 && r != numRows - 1) {
                    int characterbetween = charectersection - (2 * r);
                    int secondindex = index + characterbetween;
                    if (secondindex < n) {
                        ans += s[secondindex];
                    }
                }
            index += charectersection;
            }
        }

        return ans;
    }
};