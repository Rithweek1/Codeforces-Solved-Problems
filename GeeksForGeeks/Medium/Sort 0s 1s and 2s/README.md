# Sort 0s, 1s and 2s

| Field | Value |
|-------|-------|
| **Platform** | GeeksForGeeks |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | January 2, 2027 |
| **Link** | [View Problem](https://www.geeksforgeeks.org/problems/sort-an-array-of-0s-1s-and-2s4231/1) |

## Approach

Sort an Array of 0s, 1s, and 2s (Sort Colors)


Problem Statement

Given an array arr consisting only of 0s, 1s, and 2s, sort the array in-place in ascending order without using any built-in sort functions.
Example:
• Input: arr = [2, 0, 2, 1, 1, 0]
• Output: [0, 0, 1, 1, 2, 2]

Approach: Dutch National Flag Algorithm (Optimal)

We use three pointers—low, mid, and high—to partition the array into four regions:
1. 0 to low - 1: All 0s
2. low to mid - 1: All 1s
3. mid to high: Unsorted elements (under inspection)
4. high + 1 to n - 1: All 2s

Algorithm Steps

1. Initialize low = 0, mid = 0, and high = n - 1.
2. Loop while mid <= high:
	• If arr[mid] == 0: Swap arr[low] and arr[mid], then increment both low and mid.
	• If arr[mid] == 1: Leave it in place and increment mid.
	• If arr[mid] == 2: Swap arr[mid] and arr[high], then decrement high (do not increment mid, as the swapped element from high still needs to be checked).

Complexity Analysis

• Time Complexity: \(\mathcal{O}(N)\) — Each element is visited at most once in a single pass.
• Space Complexity: \(\mathcal{O}(1)\) — Sorting is performed in-place using constant extra space.

C++ Implementation

cpp
#include <vector>
#include <algorithm>
using namespace std;

void sortColors(vector<int>& arr) {
    int low = 0, mid = 0;
    int high = arr.size() - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        } else if (arr[mid] == 1) {
            mid++;
        } else {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}
Use code with caution.
