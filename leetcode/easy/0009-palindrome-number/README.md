# Q3. Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

Original
C++
 **Example 1:** 

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

 **Example 2:** 

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

 **Example 3:** 

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

 

 **Follow up:** Could you solve it without converting the integer to a string?

## Solution

**Language:** C++  
**Runtime:** 11 ms (beats 18.32%)  
**Memory:** 8.5 MB (beats 80.05%)  
**Submitted:** 2026-12-17T16:16:31.914Z  

```cpp
class Solution {
public:
    bool isPalindrome(int x) {

        long long rev=0,num=x;

        if (num <0) return false;

        while(num!=0)
        {
            rev=rev*10+num %10;
            num/=10;
        }
        
        return (rev == x)? true : false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)