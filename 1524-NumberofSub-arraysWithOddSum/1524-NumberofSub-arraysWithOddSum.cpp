// Last updated: 11/14/2026, 5:21:53 AM
1class Solution {
2public:
3    int numOfSubarrays(vector<int>& arr) {
4        const int MOD = 1e9 + 7;
5        int count = 0, prefixSum = 0;
6        // evenCount starts as 1 since the initial sum (0) is even
7        int oddCount = 0, evenCount = 1;
8
9        for (int num : arr) {
10            prefixSum += num;
11            // If current prefix sum is even, add the number of odd subarrays
12            if (prefixSum % 2 == 0) {
13                count += oddCount;
14                evenCount++;
15            } else {
16                // If current prefix sum is odd, add the number of even
17                // subarrays
18                count += evenCount;
19                oddCount++;
20            }
21
22            count %= MOD;  // To handle large results
23        }
24
25        return count;
26    }
27};