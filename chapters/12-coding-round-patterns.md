# Chapter 12 — Coding-Round Patterns and Complexity

## 1. A repeatable problem-solving method
1. Restate the problem and clarify input constraints.
2. Work through a small example by hand.
3. Identify edge cases.
4. Choose a simple correct approach first.
5. State time and auxiliary-space complexity.
6. Implement, compile and test.
7. Improve only when the constraints require it.

## 2. Complexity basics
- O(1): constant
- O(log n): logarithmic
- O(n): linear
- O(n log n): common efficient sorting scale
- O(n²): quadratic nested iteration
- O(2ⁿ): exponential

Big-O describes growth, not exact runtime. Distinguish time complexity from auxiliary space.

## 3. Patterns to practise
- Two pointers: reverse array, pair sum in sorted array.
- Frequency counting: duplicates, anagrams, first unique character.
- Sliding window: maximum sum of a fixed-size subarray.
- Prefix sums: repeated range-sum queries.
- Hashing: fast membership/frequency lookups (implementations may use C libraries or custom tables).
- Recursion/backtracking: subsets and permutations.

## Interview Q&A
**Q1. What is time complexity?** A description of how operation count grows with input size.

**Q2. What is auxiliary space?** Extra memory used by an algorithm, excluding the input representation under the chosen convention.

**Q3. Why analyse worst case?** It provides an upper-bound view of performance for inputs of a given size.

## Exercises
1. Two-sum in an unsorted array.
2. Maximum sum of a subarray of size k.
3. Move all zeroes to the end while preserving order.
4. Find the missing number from 1..n.
5. Merge two sorted arrays.
