# Codeforces Problem

| Field | Value |
|-------|-------|
| **Platform** | Codeforces |
| **Difficulty** | Unknown |
| **Language** | cpp |
| **Solved On** | December 31, 2026 |
| **Link** | [View Problem](https://codeforces.com/contest/2297/my) |

## Approach

### Approach: Divisor Enumeration

Instead of checking every possible value of `c`, find the smallest divisor of `a` that does not divide `b`, or vice versa. Since divisors occur in pairs (`i` and `n/i`), we only need to iterate up to `sqrt(n)` to check all divisors. If `a == b`, return `-1`.

- **Time Complexity:** O(√a + √b)
- **Space Complexity:** O(1)

**Key Learning:** Whenever a problem involves divisors, use divisor pair enumeration to reduce the time complexity from O(n) to O(√n).
