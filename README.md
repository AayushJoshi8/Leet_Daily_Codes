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
