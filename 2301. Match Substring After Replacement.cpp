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


/////////////////////////////////////////////////// explaination ////////////////////////////////////////////////////////

# Match Replacement

## Approach: Sliding Window + Hash Map + Hash Set

### Steps

1. **Store Mappings:** Use `unordered_map<char, unordered_set<char>>` to store which characters can replace each character.

2. **Sliding Window:** Traverse the main string `s` using a window of size `sub.length()`.

3. **Compare Characters:** For every window, compare each character of `sub` with the corresponding character of `s`.

4. **Check Mapping:** 
   - If both characters are equal, they match.
   - Otherwise, check if the mapping allows the replacement.
   - If neither is possible, mark the window as invalid.

5. **Return Answer:**
   - If all characters match in any window, return `true`.
   - Otherwise, return `false`.

## Complexity Analysis

- **Time Complexity:** O(k + (m-n+1) × n) average
- **Space Complexity:** O(k)

Where:
- `k` = Number of mappings.
- `m` = Length of `s`.
- `n` = Length of `sub`.

## Key Concepts
- Sliding Window
- Hash Map
- Hash Set
- Early Exit
