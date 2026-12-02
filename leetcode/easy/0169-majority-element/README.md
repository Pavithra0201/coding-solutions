# Majority Element

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` of size `n`, return  *the majority element*.

The majority element is the element that appears more than `⌊n / 2⌋` times. You may assume that the majority element always exists in the array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,3]
Output: 3

```

 **Example 2:** 

```
Input: nums = [2,2,1,1,1,2,2]
Output: 2

```

 

 **Constraints:** 

- n == nums.length
- 1 <= n <= 5 * 104
- -109 <= nums[i] <= 109
- The input is generated such that a majority element will exist in the array.

 

 **Follow-up:**  Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 20.08%)  
**Memory:** 42.3 MB (beats 15.83%)  
**Submitted:** 2026-12-02T16:29:27.182Z  

```cpp
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int>map;
        int n=nums.size();

        for (int i=0;i<nums.size();i++)
        {
            if(map[nums[i]] >= n/2)
                return nums[i];

            map[nums[i]]++;
        }
        return 0;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element/)