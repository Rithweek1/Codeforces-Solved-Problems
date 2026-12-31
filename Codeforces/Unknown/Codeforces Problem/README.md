# Codeforces Problem

| Field | Value |
|-------|-------|
| **Platform** | Codeforces |
| **Difficulty** | Unknown |
| **Language** | cpp |
| **Solved On** | December 31, 2026 |
| **Link** | [View Problem](https://codeforces.com/contest/2288/my) |

## Approach

## Approach: State Simulation using Set

Maintain a `set<pair<int,int>>` to store all possible combinations of power 1 and power 2 stones.

For every character in the string:

- If `+`:
  - Choose a power 1 stone: `(x-1, y+1)`.
  - Choose a power 2 stone: `(x, y+1)`.
- If `-`:
  - Choose a power 1 stone: `(x-1, y)`.
  - Choose a power 2 stone: `(x+1, y-1)`.

Perform only valid operations and store the resulting states in a temporary set. The set automatically eliminates duplicate states.

Update the maximum value of `x+y` after every operation because we can stop at any prefix, including the empty prefix.

### Key Observation

A greedy approach fails because choosing a power 2 stone during a `-` operation is not always optimal. Therefore, we consider all possible valid states.

### Complexity

- Time Complexity: O(m × N² × log N)
- Space Complexity: O(N²)

Where N = x + y + m.
