
class Solution {
public:
    int strStr(string haystack, string needle) {

        if(needle.empty()) return 0;

        int b = needle.size();

        for(int i = 0; i < haystack.size(); i++) {

            if(haystack[i] == needle[0]) {

                int a = i;
                int j = 0;

                for(j = 0; j < b; j++) {

                    if(a+j >= haystack.size() ||
                       haystack[a+j] != needle[j])
                        break;
                }

                if(j == b) return a;
            }
        }

        return -1;
    }
};
