class Solution {
public:
    int longestPalindrome(string s) {
        int ans = 0;
        vector<int> small(26,0);
        vector<int> big(26,0);

        for(int i=0 ; i<s.size() ; i++){
            if(s[i] >= 'a'){
                small[s[i] - 'a']++;
            }
            else{
                big[s[i] - 'A']++;
            }
        }

        int count = 0;
        bool odd = 0;
        for(int i=0 ; i<26 ; i++){
            if(small[i]%2 == 0){
                count += small[i];
            }else{
                count += small[i]-1;
                odd = 1;
            }
            if(big[i]%2 == 0){
                count += big[i];
            }else{
                count += big[i]-1;
                odd = 1;
            }
        }

        return count+odd;
    }
};