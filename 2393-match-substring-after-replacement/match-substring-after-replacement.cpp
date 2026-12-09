class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();
        if(m>n) return false;

        bool c_map[128][128] = {false};
        for(int i=0 ; i<128 ; ++i){
            c_map[i][i] = true;
        }

        for(const auto& pair : mappings){
            c_map[static_cast<unsigned char>(pair[0])][static_cast<unsigned char>(pair[1])] = true;
        }

        for(int i=0 ; i <= n-m ; i++){
            bool mapp = true;
            for(int j=0 ; j<m ; j++){
                char f = sub[j], t = s[i+j];
                if(!c_map[static_cast<unsigned char>(f)][static_cast<unsigned char>(t)]){
                    mapp = false;
                    break;
                }
            }
            if(mapp) {
                return true;
            }
        }

        return false;
    }
};