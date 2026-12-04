class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int maxi = 0;

        for (int num : st) {

            // Check if the current number is the starting point
            // If num-1 exists, then num is not the starting point
            if (st.find(num - 1) == st.end()) {

                int count = 1;
                int x = num;

                // Keep checking for consecutive numbers
                // If x+1 exists, increment x and count
                while (st.find(x + 1) != st.end()) {
                    x++;
                    count++;
                }

                // Update the maximum consecutive sequence length
                maxi = max(maxi, count);
            }
        }

        return maxi;
    }
};

/*
EXPLANATION:

1. Insert all elements into an unordered_set.
   - Removes duplicates automatically.
   - Provides O(1) average-time searching.

2. Traverse through the set.
   - Check whether num-1 exists.
   - If it exists, skip the current number because
     it is not the beginning of a sequence.
   - If it doesn't exist, num is the starting point.

3. Count consecutive elements.
   - Start count = 1.
   - Keep checking whether x+1 exists.
   - If it exists, increment x and count.

4. Update maxi with the maximum sequence length found.

TIME COMPLEXITY: O(n) average
SPACE COMPLEXITY: O(n)

IMPORTANT:
We only start counting from the first element of a sequence.
This avoids repeatedly traversing the same consecutive sequence.
*/