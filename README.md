# Slow Sort Algorithm (Descending)

**Name:** Derrick Kemboi  
**Registration Number:** [Enter Your Registration Number]

---

# Project Description

This project implements the **Slow Sort algorithm** to sort a list of integers in **descending order** without using any built-in sorting functions.

The program accepts an unsorted list of integers, sorts the numbers using the Slow Sort algorithm, and then prints the sorted list. During execution, the program also counts and displays the **number of comparisons** and **number of swaps** performed by the algorithm.

Slow Sort is a recursive sorting algorithm designed as a humorous example of an inefficient algorithm. It follows a divide-and-conquer approach but performs excessive recursive operations.

---

# Programming Language

C++

---

# How the Algorithm Works

Slow Sort works using recursion and follows these steps:

1. If the list contains one or zero elements, it is already sorted.
2. Divide the list into two halves.
3. Recursively apply Slow Sort on the first half.
4. Recursively apply Slow Sort on the second half.
5. Compare the middle element and the last element.
6. If they are not in the correct order, swap them.
7. Recursively apply Slow Sort again on the list excluding the last element.

This process continues until the entire list becomes sorted.

---

# Example Demonstration

Example list:

```
[4, 1, 7, 3]
```

Step 1 – Divide the list:

```
[4, 1]   [7, 3]
```

Step 2 – Recursively sort both halves.

Step 3 – Compare the middle element with the last element.

Step 4 – Swap if necessary.

Final sorted list (descending):

```
[7, 4, 3, 1]
```

---

# Program Output

The program displays:

- The sorted list of integers
- Total number of comparisons
- Total number of swaps

Example output:

```
Sorted List: 9 7 5 3 1
Comparisons: 12
Swaps: 5
```

---

# Time Complexity Analysis

Slow Sort is intentionally inefficient.

Best Case Time Complexity:

```
O(n^(log n))
```

Average Case Time Complexity:

```
O(n^(log n))
```

Worst Case Time Complexity:

```
O(n^(log n))
```

Because of its excessive recursion, Slow Sort performs significantly worse than standard algorithms like Merge Sort or Quick Sort.

---

# Space Complexity

Space Complexity:

```
O(log n)
```

This space is used by the recursive function calls stored on the call stack.

---

# Experiment Results

The algorithm was tested with lists of different sizes.

| List Size | Observation |
|-----------|-------------|
| 1 | No sorting needed |
| 2 | Minimal comparisons |
| 3 | Small number of recursive calls |
| 4 | Sorting begins to show recursion overhead |
| 5 | Noticeably slower |
| 10 | Slow performance compared to standard algorithms |
| 250 | Very slow |
| 999 | Extremely inefficient |
| 9999 | Impractical to run |
| 89786+ | Not practical due to high recursive complexity |
| 789300+ | Extremely slow |
| 1.78 million | Not feasible for Slow Sort |

Slow Sort is mainly used for studying algorithm design rather than practical use.

# GitHub Repository

Repository Link:
https://github.com/Derro123/slow-sort-


This project demonstrates how sorting algorithms work internally by implementing the Slow Sort algorithm manually. It highlights the importance of algorithm efficiency and shows why more optimized algorithms such as Quick Sort and Merge Sort are preferred in real-world applications.
