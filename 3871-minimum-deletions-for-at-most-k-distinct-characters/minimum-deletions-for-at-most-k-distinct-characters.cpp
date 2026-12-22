class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26);
        
        for(char c : s){
            freq[c-'a']++;
        }
        
        vector<int> c;
        for(int f : freq){
            if(f>0){
                c.push_back(f);
            }
        }
        
        int d = c.size();
            if(d <= k) return 0;

            sort(c.begin(), c.end());
            int ans = 0;
            for(int i=0 ; i<d-k ; i++){
                ans += c[i];
            }
        return ans;
    }
};