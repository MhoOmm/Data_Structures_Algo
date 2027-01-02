class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int maxDig = -1;
        int secDig = -1;

        for (int i = 0; i <n; i++) {
            if (isdigit(s[i])) {
                int diff = s[i] - '0';
                if (diff > maxDig) {
                    secDig = maxDig;
                    maxDig = diff;
                }
                else if (diff < maxDig && diff > secDig) {
                    secDig = diff;
                }
            }
        }

        return secDig;
    }
};