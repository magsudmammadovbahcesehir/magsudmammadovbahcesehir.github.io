---
title: Magsud Mammadov
---

# Hi, I'm Magsud Mammadov 👋

Computer Engineering student at **Bahçeşehir University**.
This page collects the data structures and algorithms I implemented in **C++** in *CMP2003 – Data Structures & Algorithms* (2026–2027).

**Skills:** C++ · Data Structures · Algorithms · Big-O Analysis · Git & GitHub

📫 [GitHub](https://github.com/magsudmammadovbahcesehir)

---

## 🧱 CMP2003 Labs

| Lab | Topic | What I built | Code |
|:---:|-------|--------------|:----:|
| 2 | Functions & Arrays | Five array functions in C++: sum, max, in-place reverse, sorted check, and counting elements above the average using only integer math | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab02-functions-arrays) |
| 3 | Complexity Analysis | Maximum subarray sum solved three ways — O(n³), O(n²) and O(n) with Kadane's algorithm — plus a benchmark that measures how running time grows with n | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab03-complexity-analysis) |
| 4 | Array List | A template array list: O(1) unordered removeAt (last element fills the gap), removeAll in one pass, min and max | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab04-array-list) |
| 5 | Linked List | Singly linked list with first/last pointers: O(1) insertLast, insertAt, removeAt, one-pass removeAll, deep copy (copy constructor, operator=) and in-place reverse | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab05-linked-list) |
| 6 | Array-Based Linked List & Recursion | A linked list stored inside an array with its own free list (indexes instead of pointers); recursive palindrome check and reverse print | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab06-array-linked-list-recursion) |
| 7 | Stacks & Queues | Array and linked stacks, a circular-array queue and a linked queue (templates, error handling, no memory leaks), plus a bracket checker built on a stack | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab07-stacks-queues) |
| 8 | Searching & Hashing | Sequential, binary and interpolation search with comparison counting; hash tables with linear probing and with chaining (linked lists) | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab08-searching-hashing) |
| 9 | Sorting | Selection sort and insertion sort (O(n²)), plus the merge step of merge sort and the partition step of quick sort (O(n log n)), timed on 20,000 random numbers | [view](https://github.com/magsudmammadovbahcesehir/magsudmammadovbahcesehir.github.io/tree/main/labs/lab09-sorting) |

---

## 📈 Big-O cheat sheet (what I learned)

| Structure / algorithm | Search | Insert | Delete |
|---|:---:|:---:|:---:|
| Array list | O(n) | O(n) | O(n) |
| Linked list | O(n) | O(1) at the front | O(n) |
| Stack / Queue | – | O(1) | O(1) |
| Binary search (sorted array) | O(log n) | – | – |
| Hash table | O(1) average | O(1) average | – |

| Sort | Best | Worst |
|---|:---:|:---:|
| Selection sort | O(n²) | O(n²) |
| Insertion sort | O(n) | O(n²) |
| Merge sort | O(n log n) | O(n log n) |
| Quick sort | O(n log n) | O(n²) |

---

## 💡 My favorite lab

My favorite was **Lab 3 – Complexity Analysis**. Solving the same problem with an O(n³), an O(n²) and an O(n) algorithm and then timing them showed me how much the choice of algorithm matters: the cubic version becomes unusable very quickly, while Kadane's algorithm stays fast. The hardest part was understanding why a running sum that drops to zero or below can safely be thrown away.
