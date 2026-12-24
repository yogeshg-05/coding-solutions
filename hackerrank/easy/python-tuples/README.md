# Tuples

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

**Task**  
Given an integer, $n$, and $n$ space-separated integers as input, create a tuple, $t$, of those $n$ integers. Then compute and print the result of $hash(t)$.  

**Note:** [hash()](https://docs.python.org/3/library/functions.html#hash) is one of the functions in the `__builtins__` module, so it need not be imported.  

**Input Format**

The first line contains an integer, $n$, denoting the number of elements in the tuple.	 			
The second line contains $n$ space-separated integers describing the elements in tuple $t$.  

**Constraints**

 

**Output Format**

Print the result of $hash(t)$.

## Solution

**Language:** Python  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-24T06:23:48.442Z  

```py
def legacy_tuple_hash(t):
    mult = 1000003
    x = 0x345678
    length = len(t)
    for item in t:
        length -= 1
        y = hash(item)
        x = ((x ^ y) * mult) & 0xFFFFFFFFFFFFFFFF
        mult = (mult + 82520 + length + length) & 0xFFFFFFFFFFFFFFFF
    x = (x + 97531) & 0xFFFFFFFFFFFFFFFF
    if x >= 0x8000000000000000:
        x -= 0x10000000000000000
    return -2 if x == -1 else x

if __name__ == '__main__':
    n = int(input())
    integer_list = map(int, input().split())
    t = tuple(integer_list)
    print(legacy_tuple_hash(t))

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/python-tuples/problem)