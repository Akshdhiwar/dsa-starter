# DSA

C++ solutions and notes for data structures and algorithms practice, organised by topic.

For a practice order to use alongside these C++ notes, see the [DSA Interview Master Sheet](https://dsa-interview-master-sheet.pages.dev/problems/). It groups 835 LeetCode problems into 119 patterns across 20 topics and starts each pattern with easier problems.

## Topics

- Arrays
- Strings
- Hashing
- Two Pointers
- Sliding Window
- Binary Search
- Linked Lists
- Stacks and Queues
- Trees (Binary Trees, BST)
- Advanced Trees and Tries
- Heaps and Priority Queues
- Graphs
- Backtracking
- Greedy Algorithms
- Intervals
- Matrix
- Bit Manipulation
- Math and Number Theory
- Design Data Structures
- Dynamic Programming (1D, grid, knapsack, strings, subsequences, intervals, bitmask, state machine, advanced optimisation)
- JavaScript Fundamentals

## Running a file

Requires `clang++` (Xcode Command Line Tools on macOS).

```sh
clang++ -std=c++17 path/to/file.cpp -o /tmp/out && /tmp/out
```

In the editor, the `.vscode` folder has a run task and a debug config (CodeLLDB) for the open `.cpp` file.

## Layout

Each topic is a folder, and each problem is a numbered file, for example `DP/1D-DP/01-climbing-stairs.cpp`. `_generator/` holds the scripts that generate the problem files.
