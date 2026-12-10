//CODE

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        //stored nums key -> nums[i] & value -> index 
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }

        // iteration on map 
        //a = 1st val
        //b = 2nd val 
        for(auto &it : operations){
            int a = it[0];
            int b = it[1];

            // inserted new val at curr val
            int idx = mp[a];
            nums[idx] = b;

            mp[b] = idx;
            mp.erase(a);
        }

        return nums;
    }
};



///////////////////////////////////////////////// explaination////////////////////////////////

Steps to remember – Array Change
1. Create a map: Store each number and its index (number → index).
2. Traverse operations: Get a (old value) and b (new value).
3. Find index: Get the index of a using mp[a].
4. Update array: Replace nums[idx] with b.
5. Update map: Store b → idx and erase a.
Remember the logic:

Find index → Update array → Update map

Why use a map?

To find the index of any number in O(1) average time instead of searching the entire array.

Complexity:
- Time: O(n + m) average
- Space: O(n)
Where n = array size and m = number of operations.
