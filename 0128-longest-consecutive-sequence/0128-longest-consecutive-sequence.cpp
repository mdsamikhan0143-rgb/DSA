class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;

        // Step 1: Insert all elements into set
        for (int num : nums) {
            st.insert(num);
        }

        int longest = 0;

        // Step 2: Traverse the set
        for (int num : st) {

            // Step 3: Check if num is the starting point
            if (st.find(num - 1) == st.end()) {

                int count = 1;
                int current = num;

                // Step 4: Count consecutive numbers
                while (st.find(current + 1) != st.end()) {
                    current++;
                    count++;
                }

                // Step 5: Update maximum length
                longest = max(longest, count);
            }
        }

        return longest;
    }
};