class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1 || numRows >= s.size())
            return s;

        vector<string> ans(numRows);

        int row = 0;
        int direction = 1;

        for(int i = 0; i < s.size(); i++) {

            ans[row] += s[i];

            if(row == 0)
                direction = 1;

            else if(row == numRows - 1)
                direction = -1;

            row += direction;
        }

        string result = "";

        for(int i = 0; i < numRows; i++) {
            result += ans[i];
        }

        return result;
    }
};