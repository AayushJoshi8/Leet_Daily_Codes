class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.length();
        int m = s.length();


        // store all mappings in map for easy access
        unordered_map<char,unordered_set<char>> mp;
        for(auto &mapping : mappings){
            char x = mapping[0];
            char y = mapping[1];

            mp[x].insert(y);
        }

        //loop on main string
        for(int i=0;i<=m-n;i++){
            bool found = true;
        // iterate on sub string
        //check if sub[j] present in s[i] if not then check in map
            for(int j=0;j<n;j++){
                char c1 = sub[j];
                char c2 = s[i+j];

                if(c1 != c2 && !mp[c1].count(c2)){
                    found = false;
                    break;
                }
            }

            if(found){
                return true;
            }
        }
        return false;
    }
};
