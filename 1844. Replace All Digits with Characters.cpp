///////////////////////////////////////// cpp code ////////////////////////////
class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        int i=1;

        while(i<n){
            int shiftVal = s[i] - '0';

            s[i] = s[i-1] + shiftVal;
            i+=2;
        }
        return s;
    }
};

//////////////////////  Explanation ///////////////////////////////////////

1. Question in simple words
You are given a string containing:
- Letters at even indices (0, 2, 4...).
- Digits at odd indices (1, 3, 5...).
Replace every digit with a new character by adding that digit's value to the previous letter.

  Input:  "a1c1e1"

a + 1 = b
c + 1 = d
e + 1 = f

Output: "abcdef"

Approach / Logic
1. Start the loop from index 1 because digits are at odd indices.
2. Increase index by 2 to visit only digits.
3. Convert the digit character into an integer using s[i] - '0'.
4. Add that integer to the previous character s[i-1].
5. Replace the current digit with the new character.
6. Return the modified string.
