class Solution {
public:
    int secondHighest(string s) {
        
        char ch1 = ' ';

        char ch2 = ' ';

        for(int i = 0; i < s.size(); i++){

            if(s[i] <= '9' && s[i] >= '0'){

                if(s[i] > ch1){

                    ch2 = ch1;

                    ch1 = s[i];
                }

                else if(s[i] < ch1 && s[i] > ch2){

                    ch2 = s[i];
                }
            }
        }

        if(ch2 == ' ') return -1;

        return ch2 - '0';
    }
};