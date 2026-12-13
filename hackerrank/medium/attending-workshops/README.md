# Attending Workshops

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A student signed up for $n$ workshops and wants to attend the maximum number of workshops where no two workshops overlap. You must do the following:

Implement $2$ [structures](http://www.cplusplus.com/doc/tutorial/structures/): 

1. <em>struct Workshop</em> having the following members:
	- The workshop's start time.
	- The workshop's duration.
	- The workshop's end time.

2. <em>struct Available_Workshops</em> having the following members:
	- An integer, $n$ (the number of workshops the student signed up for).
    - An array of type <em>Workshop</em> array having size $n$.


Implement $2$ [functions](http://www.cplusplus.com/doc/tutorial/functions/):

1. <em>Available_Workshops&#42; initialize (int start_time[], int duration[], int n)</em>  <br> 
    Creates an <em>Available_Workshops</em> object and initializes its elements using the elements in the $start\_time[]$ and $duration[]$ parameters (both are of size $n$). Here, $start\_time[i]$</em> and $duration[i]$ are the respective start time and duration for the $i^{th}$ workshop. This function must return a pointer to an <em>Available_Workshops</em> object.

2. <em>int CalculateMaxWorkshops(Available_Workshops&#42; ptr)</em> <br/> 
	Returns the maximum number of workshops the student can attend&mdash;without overlap. The next workshop cannot be attended until the previous workshop ends.

**Note:** An array of unknown size ($n$) should be declared as follows:

	DataType* arrayName = new DataType[n];

**Input Format**

Input from stdin is handled by the locked code in the editor; you simply need to write your functions to meet the specifications of the problem statement above.

**Constraints**   

- $1 \le N \le 10^5$   
- $0 \le start\_time_i \le 10^3$  
- $0 \le duration_i \le 10^3$

**Constraints**

 

**Output Format**

Output to stdout is handled for you.

Your <em>initialize</em> function must return a pointer to an <em>Available_Workshops</em> object.	
Your <em>CalculateMaxWorkshops</em> function must return maximum number of non-overlapping workshops the student can attend.

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T06:34:00.979Z  

```cpp

struct Workshop {
    int start_time;
    int duration;
    int end_time;
};

struct Available_Workshops {
    int n;
    Workshop* workshops;
};

Available_Workshops* initialize(int start_time[], int duration[], int n) {
    Available_Workshops* obj = new Available_Workshops();
    obj->n = n;
    obj->workshops = new Workshop[n];
    
    for (int i = 0; i < n; i++) {
        obj->workshops[i].start_time = start_time[i];
        obj->workshops[i].duration = duration[i];
        obj->workshops[i].end_time = start_time[i] + duration[i];
    }
    
    return obj;
}

int CalculateMaxWorkshops(Available_Workshops* ptr) {
    // Sort workshops by end_time in ascending order
    sort(ptr->workshops, ptr->workshops + ptr->n, [](const Workshop& a, const Workshop& b) {
        return a.end_time < b.end_time;
    });
    
    int count = 0;
    int last_end_time = -1;
    
    for (int i = 0; i < ptr->n; i++) {
        if (ptr->workshops[i].start_time >= last_end_time) {
            count++;
            last_end_time = ptr->workshops[i].end_time;
        }
    }
    
    return count;
}
//Define the structs Workshops and Available_Workshops.
//Implement the functions initialize and CalculateMaxWorkshops


```

---

[View on HackerRank](https://www.hackerrank.com/challenges/attending-workshops/problem)