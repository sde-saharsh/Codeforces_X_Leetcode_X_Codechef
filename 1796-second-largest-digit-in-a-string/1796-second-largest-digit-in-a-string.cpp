class Solution {
public:
    bool isDigit(char c){
        int num = c - '0';
        if(num>=0 && num<=9) return true;
        return false;
    }
    int secondHighest(string s) {
        sort(s.begin(),s.end());

        int first = -1;
        int second = -1;

        for(char c : s){
            if(!isDigit(c)) continue;
            int num = c - '0';

            if(first < num){
                second = first;
                first = num;
            }
            else if(first > num && second < num){
                second = num;
            }
        }

        return second;
    }
};