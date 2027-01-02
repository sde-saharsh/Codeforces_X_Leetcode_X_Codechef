
class Solution {
public:
    int secondHighest(string s) {
        sort(s.begin(), s.end());

        int first = -1;
        int second = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int num = c - '0';

                if (num > first) {
                    second = first;
                    first = num;
                }
            }
        }

        return second;
    }
};
