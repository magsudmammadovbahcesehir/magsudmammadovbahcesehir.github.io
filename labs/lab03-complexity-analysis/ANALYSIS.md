# Lab 3 — Analysis

> Not auto-graded. Fill this in after `make run` and push it with your code.

**Name:** Magsud Mammadov

---

## 1. Benchmark output

Paste the full output of `make run` here:

```text
Array: {-2, 1, -3, 4, -1, 2, 1, -5, 4} (expected answer: 6)

 algorithm      answer    steps
 cubic               6      165 (should be 165)
 quadratic           6       45 (should be 45)
 linear              6        9 (should be 9)

Doubling n multiplies the time by about: O(n) x2, O(n^2) x4, O(n^3) x8

Q1 cubic O(n^3)
          n  avg time (ms)            steps   t/t_prev  k est.    Big-O
        100         0.1073           171700          -       -        -
        200         0.7721          1353400       7.19    2.85   O(n^3)
        400         5.4012         10746800       7.00    2.81   O(n^3)
        800        31.0772         85653600       5.75    2.52   O(n^3)
       1600       208.6426        683947200       6.71    2.75   O(n^3)

Q2 quadratic O(n^2)
          n  avg time (ms)            steps   t/t_prev  k est.    Big-O
       1000         0.3047           500500          -       -        -
       2000         1.2347          2001000       4.05    2.02   O(n^2)
       4000         4.9808          8002000       4.03    2.01   O(n^2)
       8000        20.1503         32004000       4.05    2.02   O(n^2)
      16000        80.5006        128008000       4.00    2.00   O(n^2)

Q3 linear O(n)
          n  avg time (ms)            steps   t/t_prev  k est.    Big-O
     250000         0.2710           250000          -       -        -
     500000         0.5296           500000       1.95    0.97     O(n)
    1000000         1.1020          1000000       2.08    1.06     O(n)
    2000000         2.2677          2000000       2.06    1.04     O(n)
    4000000         5.1949          4000000       2.29    1.20     O(n)

Head-to-head on the same array, n = 1500
 algorithm     avg time (ms)          steps     answer
 cubic            175.137038      563625500      28635
 quadratic          0.712643        1125750      28635
 linear             0.001575           1500      28635
```

## 2. Questions

**2.1** Doubling `n` multiplies the running time of an O(nᵏ) algorithm by about 2ᵏ. Do your `t / t_prev` columns match ×8, ×4 and ×2? Where do they differ most, and why might that be (very small times, timer resolution, CPU caches, other programs running...)?

> Mostly yes. The quadratic algorithm matches almost perfectly (×4.00–×4.05, k ≈ 2.00–2.02) and the linear one is close to ×2 (×1.95–×2.29). The cubic algorithm differs the most: it shows ×5.75–×7.19 instead of ×8 (k ≈ 2.5–2.85). The first cubic times are very small (0.1 ms), so timer resolution and noise have a big effect, and with `-O2` the compiler makes the innermost loop very fast, so the fixed overhead of the outer loops is a larger part of the time for small n. For the largest linear size (4,000,000 ints = 16 MB) the array no longer fits in the CPU cache, so memory access gets slower and the ratio rises to ×2.29. Other programs running on the computer also add noise.

**2.2** Show that the innermost loop of Q1 runs exactly n(n+1)(n+2)/6 times. *(Hint: for fixed `i` and `j` it runs `j − i + 1` times.)*

> For fixed i and j the loop runs j − i + 1 times. Let L = j − i + 1 be the length of the subarray. A subarray of length L can start at n − L + 1 positions, so the total is  
> Σ (L = 1..n) L · (n − L + 1) = (n + 1) · Σ L − Σ L² = (n + 1) · n(n + 1)/2 − n(n + 1)(2n + 1)/6  
> = n(n + 1) · [3(n + 1) − (2n + 1)] / 6 = n(n + 1)(n + 2) / 6.  
> Check: n = 9 gives 9·10·11/6 = 165 and n = 100 gives 100·101·102/6 = 171,700, exactly the step counts in my output.

**2.3** In the head-to-head table, how many times faster is the linear algorithm than the cubic one for n = 1500? Using your measured exponents, estimate how long the cubic algorithm would need for n = 1,000,000.

> For n = 1500: 175.137 ms / 0.001575 ms ≈ **111,000 times faster**.  
> From n = 1600 (208.6 ms) with my measured exponent k ≈ 2.75: T(10⁶) ≈ 208.6 ms · (10⁶ / 1600)^2.75 ≈ 1.0 · 10⁷ s ≈ **118 days**. With the theoretical k = 3 it would be ≈ 5.1 · 10⁷ s ≈ **1.6 years**. Kadane's algorithm needs about 1 ms for the same n.

**2.4** Kadane's algorithm discards `current` when it is not positive. In one or two sentences, explain why a subarray with a non-positive sum can never help a subarray that comes after it.

> If a prefix has sum ≤ 0, adding it in front of any later subarray can only keep its sum the same or make it smaller (x + s ≤ x when s ≤ 0). So the best subarray that continues after that point is never worse if it starts fresh at the next element, which is why `current` is reset.
