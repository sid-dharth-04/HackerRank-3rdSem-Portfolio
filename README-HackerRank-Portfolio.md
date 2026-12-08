# HackerRank Algorithmic Problem-Solving Portfolio

**Activity:** Activity 8 – HackerRank Algorithmic Problem-Solving & Portfolio Integration  
**Course:** Portfolio Building (B25CS0311)  
**Programme:** 3rd Semester B.Tech – Computer Science & Engineering  
**Student:** Siddharth  
**Registration Number:** R25EF260  
**Language:** C

## Profiles
- **HackerRank:** [https://www.hackerrank.com/profile/siddusiddharth01](https://www.hackerrank.com/profile/siddusiddharth01)
- **GitHub repository:** [https://github.com/sid-dharth-04/HackerRank-3rdSem-Portfolio](https://github.com/sid-dharth-04/HackerRank-3rdSem-Portfolio)

## Mandatory HackerRank Problems

| No. | Problem | Topic | Time complexity of included implementation | Auxiliary space |
|---:|---|---|---|---|
| 1 | Diagonal Difference | 2D arrays / matrix traversal | O(N) | O(1) |
| 2 | Dynamic Array | Dynamic arrays / XOR | O(N + Q) overall | O(N + Q), including returned answers |
| 3 | Time Conversion | Strings and logic | O(1) | O(1) |
| 4 | Compare the Triplets | Element-wise comparison | O(1) | O(1) |
| 5 | Sparse Arrays | String matching | O(N × Q × L) | O(Q) for returned counts |

**Important complexity note:** The current Sparse Arrays C file uses nested linear string comparisons. Its actual worst-case time is O(N × Q × L), where N is the number of input strings, Q is the number of queries, and L is the maximum string length. This does not meet the assignment's target O(N + Q) frequency-mapping approach. Optimize it with a hash table before claiming that target complexity. For Dynamic Array, N is the number of sequences and Q is the number of queries.

## Repository Structure

```text
HackerRank-3rdSem-Portfolio/
├── Diagonal-Difference/solution.c
├── Dynamic-Array/solution.c
├── Time-Conversion/solution.c
├── Compare-the-Triplets/solution.c
├── Sparse-Arrays/solution.c
├── Screenshots/
│   ├── Diagonal-Difference.png
│   ├── Dynamic-Array.png
│   ├── Time-Conversion.png
│   ├── Compare-the-Triplets.png
│   └── Sparse-Arrays.png
└── README.md
```

## Submission Evidence
Place genuine, readable screenshots of each HackerRank **Accepted** result in `Screenshots/`. The filenames above are suggested names; update them to match your actual screenshot filenames if needed.

## HackerRank Skill Badge
**Current status: 3-Star badge not yet earned.** The assignment requires at least a 3-Star badge in Problem Solving or C / another listed language category. Add a screenshot after the badge is visible on your public profile. Do not mark this requirement complete before then.

## Student Reflection
This portfolio documents practice with matrix traversal, dynamic arrays, string processing, element-wise comparison, and frequency counting. The solutions also provide an opportunity to compare algorithmic approaches using time and space complexity. In particular, a single pass over a matrix diagonal avoids unnecessary nested loops, while direct indexing and XOR help select the required sequence in Dynamic Array. The Time Conversion and Compare the Triplets problems demonstrate how fixed-size inputs can be handled with constant extra space. Sparse Arrays highlights the importance of choosing an appropriate data structure: repeated linear scans are simple to write, but a frequency map or hash table can reduce repeated lookup work. During implementation, I learned to read function signatures carefully, preserve the HackerRank-provided input/output framework, test edge cases, and verify submissions before adding code to a public repository. Git and GitHub provide version history and a central place to organize source files and evidence. I will complete the remaining portfolio requirement by earning the required three-star HackerRank badge and adding its screenshot. Overall, the activity reinforces that correct output is only one part of a good solution; efficiency, clarity, testing, and documentation are also important.

## Final Verification Checklist
- [ ] All five HackerRank submissions show Accepted.
- [ ] Accepted screenshots are genuine and uploaded to `Screenshots/`.
- [ ] Public HackerRank profile URL is correct.
- [ ] Public GitHub repository is accessible.
- [ ] Sparse Arrays is optimized if claiming the assignment's O(N + Q) target.
- [ ] At least a 3-Star HackerRank badge is earned and its screenshot is added.
- [ ] Final two-page PDF report is submitted.
