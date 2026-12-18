# C++ Class Template Specialization

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a *main* function which reads the enumeration values for two different types as input, then prints out the corresponding  [enumeration](http://en.cppreference.com/w/cpp/language/enum) names. Write a class template that can provide the names of the enumeration values for both types. If the enumeration value is not valid, then print `unknown`.

**Input Format**

The first line contains $t$, the number of test cases.		
Each of the $t$ subsequent lines contains two space-separated integers. The first integer is a color value, $c$, and the second integer is a fruit value, $f$.

**Constraints**

- $1 \le t \le 100$  
- $-2 \times 10^9 \le c \le 2 \times 10^9$  
- $-2 \times 10^9 \le f \le 2 \times 10^9$  

**Output Format**

The locked stub code in your editor prints $t$ lines containing the *color* name and the *fruit* name corresponding to the input enumeration index.

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-18T07:20:16.062Z  

```cpp


// Define specializations for the Traits class template here.
template <>
struct Traits<Color> {
    static string name(int index) {
        switch (index) {
            case 0: return "red";
            case 1: return "green";
            case 2: return "orange";
            default: return "unknown";
        }
    }
};

template <>
struct Traits<Fruit> {
    static string name(int index) {
        switch (index) {
            case 0: return "apple";
            case 1: return "orange";
            case 2: return "pear";
            default: return "unknown";
        }
    }
};


```

---

[View on HackerRank](https://www.hackerrank.com/challenges/cpp-class-template-specialization/problem)