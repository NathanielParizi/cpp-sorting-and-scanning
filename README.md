# Sorting and scanning in C++

Sort closed intervals by start and merge touching intervals. For 3Sum, sort, fix a value, then scan the suffix from both ends.

## Big O complexity

Interval merging costs O(n log n) time; 3Sum costs O(n²). Both sort a copy using O(n) auxiliary storage, plus results.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
2
```
