# LeetCode Solutions in C++ (NeetCode 150)

All 150 problems from the [NeetCode 150](https://neetcode.io/practice) list in modern C++17, one file per problem, grouped by pattern.

Every file starts with a comment block:

```cpp
// LeetCode 217. Contains Duplicate (Easy)
// NeetCode 150 #001 | Pattern: Arrays & Hashing
//
// Problem: Return true if any value appears at least twice in the array.
// Approach: Hash set of values seen so far.
//   1. Walk the array once.
//   2. ...
// Time O(n), Space O(n)
// Edge cases: empty or single-element array -> false.
// Alternative: sort and compare neighbors -> O(n log n) time, O(1) extra space.
```

The code itself also has inline comments on the lines that matter.

## Repo layout

```
leetcode-solutions-cpp/
├── common.h            # ListNode / TreeNode + <bits/stdc++.h> so files compile locally
├── check.sh            # compile-check all 150 files
├── tests/
│   ├── cases.txt       # LeetCode examples + edge cases for 108 problems
│   └── run_tests.py    # builds and runs them (ASan/UBSan when available)
├── 01_arrays_hashing/
│   ├── 001_contains_duplicate.cpp
│   └── ...
└── 18_bit_manipulation/
```

## Build and test

```bash
./check.sh                        # all 150 compile with -Wall -Wextra, no warnings
python3 tests/run_tests.py        # 108 passed, 0 failed
python3 tests/run_tests.py 019    # run one problem's tests
```

To submit on LeetCode, paste the class and delete the `#include "../common.h"` line. Premium problems (Encode/Decode Strings, Meeting Rooms I/II, Walls and Gates, Graph Valid Tree, Connected Components, Alien Dictionary) can be practiced free on neetcode.io or LintCode.

## How I use this

1. Read a category's pattern line, cover the code, and say each problem's approach out loud.
2. Re-type any Medium I can't explain in under 30 seconds.
3. In an interview: brute force first, then the pattern, then complexity, then code.

## Index

### Arrays & Hashing

**Pattern:** Hash set/map for O(1) lookups; counting arrays for letters; bucket sort when values are bounded by n.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 001 | [217. Contains Duplicate](01_arrays_hashing/001_contains_duplicate.cpp) | Easy | Hash set of values seen so far. | Time O(n), Space O(n) |
| 002 | [242. Valid Anagram](01_arrays_hashing/002_valid_anagram.cpp) | Easy | Count letters with a 26-slot array. | Time O(n), Space O(1) (26 letters) |
| 003 | [1. Two Sum](01_arrays_hashing/003_two_sum.cpp) | Easy | One pass with a hash map value -> index. | Time O(n), Space O(n) |
| 004 | [49. Group Anagrams](01_arrays_hashing/004_group_anagrams.cpp) | Medium | Anagrams share a canonical key, the sorted string. | Time O(n * k log k) with k = max word length, Space O(n * k) |
| 005 | [347. Top K Frequent Elements](01_arrays_hashing/005_top_k_frequent_elements.cpp) | Medium | Count, then bucket sort by frequency. | Time O(n), Space O(n) |
| 006 | [271. Encode and Decode Strings](01_arrays_hashing/006_encode_and_decode_strings.cpp) | Medium | Length-prefix encoding `<len>#<chars>`. | Time O(total chars), Space O(total chars) |
| 007 | [238. Product of Array Except Self](01_arrays_hashing/007_product_of_array_except_self.cpp) | Medium | Prefix product times suffix product. | Time O(n), Space O(1) extra (the output array doesn't count) |
| 008 | [36. Valid Sudoku](01_arrays_hashing/008_valid_sudoku.cpp) | Medium | Three seen-tables. | Time O(81), Space O(81) (constant) |
| 009 | [128. Longest Consecutive Sequence](01_arrays_hashing/009_longest_consecutive_sequence.cpp) | Medium | Hash set + only count from run starts. | Time O(n), Space O(n) |

### Two Pointers

**Pattern:** Sorted input or palindrome: pointers from both ends; move the one that can improve the answer.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 010 | [125. Valid Palindrome](02_two_pointers/010_valid_palindrome.cpp) | Easy | Two pointers from both ends. | Time O(n), Space O(1) |
| 011 | [167. Two Sum II - Input Array Is Sorted](02_two_pointers/011_two_sum_ii.cpp) | Medium | Two pointers. | Time O(n), Space O(1) |
| 012 | [15. 3Sum](02_two_pointers/012_three_sum.cpp) | Medium | Sort, fix one number, then Two Sum II on the rest. | Time O(n^2), Space O(1) extra (ignoring the sort) |
| 013 | [11. Container With Most Water](02_two_pointers/013_container_with_most_water.cpp) | Medium | Two pointers, always move the shorter wall. | Time O(n), Space O(1) |
| 014 | [42. Trapping Rain Water](02_two_pointers/014_trapping_rain_water.cpp) | Hard | Two pointers with running maxes. | Time O(n), Space O(1) |

### Sliding Window

**Pattern:** Grow r, shrink l while the window is invalid; track counts in a map/array; monotonic deque for window max.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 015 | [121. Best Time to Buy and Sell Stock](03_sliding_window/015_best_time_to_buy_and_sell_stock.cpp) | Easy | Track the cheapest price so far. | Time O(n), Space O(1) |
| 016 | [3. Longest Substring Without Repeating Characters](03_sliding_window/016_longest_substring_without_repeating_characters.cpp) | Medium | Sliding window plus each char's last index. | Time O(n), Space O(charset) |
| 017 | [424. Longest Repeating Character Replacement](03_sliding_window/017_longest_repeating_character_replacement.cpp) | Medium | Sliding window with letter counts. | Time O(n), Space O(26) |
| 018 | [567. Permutation in String](03_sliding_window/018_permutation_in_string.cpp) | Medium | Fixed-size window with letter counts. | Time O(26 * n), effectively O(n). Space O(26) |
| 019 | [76. Minimum Window Substring](03_sliding_window/019_minimum_window_substring.cpp) | Hard | Expand/shrink sliding window with a "missing" counter. | Time O(\|s\| + \|t\|), Space O(charset) |
| 020 | [239. Sliding Window Maximum](03_sliding_window/020_sliding_window_maximum.cpp) | Hard | Monotonic deque of indices, values decreasing front to back. | Time O(n) (each index pushed and popped once), Space O(k) |

### Stack

**Pattern:** Matching pairs use a stack; "next greater/smaller" uses a monotonic stack of indices.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 021 | [20. Valid Parentheses](04_stack/021_valid_parentheses.cpp) | Easy | Stack of open brackets. | Time O(n), Space O(n) |
| 022 | [155. Min Stack](04_stack/022_min_stack.cpp) | Medium | Store each value with the minimum at the time it was pushed. | All ops O(1), Space O(n) |
| 023 | [150. Evaluate Reverse Polish Notation](04_stack/023_evaluate_reverse_polish_notation.cpp) | Medium | Operand stack. | Time O(n), Space O(n) |
| 024 | [22. Generate Parentheses](04_stack/024_generate_parentheses.cpp) | Medium | Backtracking with two counters. | Time O(4^n / sqrt(n)) (the nth Catalan number of results), Space O(n) recursion |
| 025 | [739. Daily Temperatures](04_stack/025_daily_temperatures.cpp) | Medium | Monotonic decreasing stack of indices still waiting for a warmer day. | Time O(n) (each index pushed and popped once), Space O(n) |
| 026 | [853. Car Fleet](04_stack/026_car_fleet.cpp) | Medium | Sort by position, closest to the target first, and compare arrival times. | Time O(n log n), Space O(n) |
| 027 | [84. Largest Rectangle in Histogram](04_stack/027_largest_rectangle_in_histogram.cpp) | Hard | Monotonic increasing stack of indices. | Time O(n), Space O(n) |

### Binary Search

**Pattern:** Sorted or monotonic: binary search. "Smallest k such that..." means binary search on the answer.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 028 | [704. Binary Search](05_binary_search/028_binary_search.cpp) | Easy | Standard closed-interval binary search [l, r]. | Time O(log n), Space O(1) |
| 029 | [74. Search a 2D Matrix](05_binary_search/029_search_a_2d_matrix.cpp) | Medium | Treat it as one flattened sorted array of m*n values. | Time O(log(m*n)), Space O(1) |
| 030 | [875. Koko Eating Bananas](05_binary_search/030_koko_eating_bananas.cpp) | Medium | Binary search on the answer. | Time O(n log max), Space O(1) |
| 031 | [153. Find Minimum in Rotated Sorted Array](05_binary_search/031_find_minimum_in_rotated_sorted_array.cpp) | Medium | Compare the middle with the right end. | Time O(log n), Space O(1) |
| 032 | [33. Search in Rotated Sorted Array](05_binary_search/032_search_in_rotated_sorted_array.cpp) | Medium | At least one half around mid is sorted. | Time O(log n), Space O(1) |
| 033 | [981. Time Based Key-Value Store](05_binary_search/033_time_based_key_value_store.cpp) | Medium | Per-key list of (timestamp, value), plus binary search. | set O(1), get O(log n). Space O(total sets) |
| 034 | [4. Median of Two Sorted Arrays](05_binary_search/034_median_of_two_sorted_arrays.cpp) | Hard | Binary search a partition of the smaller array A. | Time O(log min(m, n)), Space O(1) |

### Linked List

**Pattern:** Dummy head, slow/fast pointers (middle, cycle), reverse in place, hash map for copies.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 035 | [206. Reverse Linked List](06_linked_list/035_reverse_linked_list.cpp) | Easy | Iteratively flip each next pointer. | Time O(n), Space O(1) |
| 036 | [21. Merge Two Sorted Lists](06_linked_list/036_merge_two_sorted_lists.cpp) | Easy | Dummy head plus a tail pointer. | Time O(n + m), Space O(1) |
| 037 | [143. Reorder List](06_linked_list/037_reorder_list.cpp) | Medium | Three standard moves. | Time O(n), Space O(1) |
| 038 | [19. Remove Nth Node From End of List](06_linked_list/038_remove_nth_node_from_end_of_list.cpp) | Medium | Two pointers n+1 apart. | Time O(n), Space O(1) |
| 039 | [138. Copy List with Random Pointer](06_linked_list/039_copy_list_with_random_pointer.cpp) | Medium | Hash map old node -> new node. | Time O(n), Space O(n) |
| 040 | [2. Add Two Numbers](06_linked_list/040_add_two_numbers.cpp) | Medium | Grade-school addition from the least significant digit (the head) with a carry. | Time O(max(n, m)), Space O(max(n, m)) for the output |
| 041 | [141. Linked List Cycle](06_linked_list/041_linked_list_cycle.cpp) | Easy | Floyd's tortoise and hare. | Time O(n), Space O(1) |
| 042 | [287. Find the Duplicate Number](06_linked_list/042_find_the_duplicate_number.cpp) | Medium | Treat the array as a linked list i -> nums[i] and use Floyd's cycle detection. | Time O(n), Space O(1) |
| 043 | [146. LRU Cache](06_linked_list/043_lru_cache.cpp) | Medium | Doubly linked list (std::list) plus a hash map key -> list iterator. | All ops O(1). Space O(capacity) |
| 044 | [23. Merge k Sorted Lists](06_linked_list/044_merge_k_sorted_lists.cpp) | Hard | Min-heap of the current head of each list. | Time O(N log k) with N = total nodes, Space O(k) |
| 045 | [25. Reverse Nodes in k-Group](06_linked_list/045_reverse_nodes_in_k_group.cpp) | Hard | Reverse group by group in place. | Time O(n), Space O(1) |

### Trees

**Pattern:** DFS returning a value up (height, gain); pass bounds down (BST); BFS by level using the queue size.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 046 | [226. Invert Binary Tree](07_trees/046_invert_binary_tree.cpp) | Easy | At every node, swap the left and right children, then recurse into both. | Time O(n), Space O(h) recursion (h = height; O(n) worst case for a skewed tree) |
| 047 | [104. Maximum Depth of Binary Tree](07_trees/047_maximum_depth_of_binary_tree.cpp) | Easy | depth(node) = 1 + max(depth(left), depth(right)); an empty tree has depth 0. | Time O(n), Space O(h) |
| 048 | [543. Diameter of Binary Tree](07_trees/048_diameter_of_binary_tree.cpp) | Easy | Post-order DFS that returns heights. | Time O(n), Space O(h) |
| 049 | [110. Balanced Binary Tree](07_trees/049_balanced_binary_tree.cpp) | Easy | One DFS that returns the height, or -1 meaning "already unbalanced" (lets us stop early). | Time O(n), Space O(h) |
| 050 | [100. Same Tree](07_trees/050_same_tree.cpp) | Easy | Recursive comparison. | Time O(n), Space O(h) |
| 051 | [572. Subtree of Another Tree](07_trees/051_subtree_of_another_tree.cpp) | Easy | At every node of root, run the Same Tree check against subRoot. | Time O(n * m), Space O(h) |
| 052 | [235. Lowest Common Ancestor of a Binary Search Tree](07_trees/052_lowest_common_ancestor_of_a_bst.cpp) | Medium | Use BST ordering. | Time O(h), Space O(1) iterative |
| 053 | [102. Binary Tree Level Order Traversal](07_trees/053_binary_tree_level_order_traversal.cpp) | Medium | BFS with a queue. | Time O(n), Space O(n) (the widest level) |
| 054 | [199. Binary Tree Right Side View](07_trees/054_binary_tree_right_side_view.cpp) | Medium | BFS by level and keep the last node of each level. | Time O(n), Space O(n) |
| 055 | [1448. Count Good Nodes in Binary Tree](07_trees/055_count_good_nodes_in_binary_tree.cpp) | Medium | DFS that carries the max value seen on the current path. | Time O(n), Space O(h) |
| 056 | [98. Validate Binary Search Tree](07_trees/056_validate_binary_search_tree.cpp) | Medium | Pass down the allowed open range (lo, hi). | Time O(n), Space O(h) |
| 057 | [230. Kth Smallest Element in a BST](07_trees/057_kth_smallest_element_in_a_bst.cpp) | Medium | An in-order traversal of a BST visits values in sorted order. | Time O(h + k), Space O(h) |
| 058 | [105. Construct Binary Tree from Preorder and Inorder Traversal](07_trees/058_construct_binary_tree_from_preorder_and_inorder.cpp) | Medium | Recursive split. | Time O(n), Space O(n) |
| 059 | [124. Binary Tree Maximum Path Sum](07_trees/059_binary_tree_maximum_path_sum.cpp) | Hard | DFS returning the best "downward" path from each node. | Time O(n), Space O(h) |
| 060 | [297. Serialize and Deserialize Binary Tree](07_trees/060_serialize_and_deserialize_binary_tree.cpp) | Hard | Preorder with null markers. | Time O(n), Space O(n) |

### Tries

**Pattern:** Prefix lookups and many-word searches: a trie with 26 children and an end flag.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 061 | [208. Implement Trie (Prefix Tree)](08_tries/061_implement_trie_prefix_tree.cpp) | Medium | Tree of nodes with 26 child pointers plus an end-of-word flag. | Time O(L) per operation, Space O(total characters inserted) |
| 062 | [211. Design Add and Search Words Data Structure](08_tries/062_design_add_and_search_words_data_structure.cpp) | Medium | Trie plus DFS for wildcards. | addWord O(L). search O(L) without dots, up to O(26^dots * L) worst case. Space O(total chars) |
| 063 | [212. Word Search II](08_tries/063_word_search_ii.cpp) | Hard | Trie of the words plus ONE DFS over the board. | Time O(m*n*4^L) worst case, Space O(total word chars) |

### Heap / Priority Queue

**Pattern:** Top-k: heap of size k. Streaming median: two heaps. Merging sorted streams: min-heap of heads.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 064 | [703. Kth Largest Element in a Stream](09_heap_priority_queue/064_kth_largest_element_in_a_stream.cpp) | Easy | Min-heap holding only the k largest values. | add O(log k), Space O(k) |
| 065 | [1046. Last Stone Weight](09_heap_priority_queue/065_last_stone_weight.cpp) | Easy | Max-heap simulation. | Time O(n log n), Space O(n) |
| 066 | [973. K Closest Points to Origin](09_heap_priority_queue/066_k_closest_points_to_origin.cpp) | Medium | Max-heap of size k keyed by squared distance. | Time O(n log k), Space O(k) |
| 067 | [215. Kth Largest Element in an Array](09_heap_priority_queue/067_kth_largest_element_in_an_array.cpp) | Medium | Min-heap of size k; its top is the answer. | Time O(n log k), Space O(k) |
| 068 | [621. Task Scheduler](09_heap_priority_queue/068_task_scheduler.cpp) | Medium | Math on the most frequent task. | Time O(n), Space O(26) |
| 069 | [355. Design Twitter](09_heap_priority_queue/069_design_twitter.cpp) | Medium | Per-user tweet lists plus a k-way merge with a max-heap. | post O(1), follow/unfollow O(1), feed O(F log F) with F = followees |
| 070 | [295. Find Median from Data Stream](09_heap_priority_queue/070_find_median_from_data_stream.cpp) | Hard | Two heaps that split the numbers into halves. | addNum O(log n), findMedian O(1) |

### Backtracking

**Pattern:** Choose, recurse, un-choose. A start index avoids reorderings; sort + skip equal neighbors avoids duplicates.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 071 | [78. Subsets](10_backtracking/071_subsets.cpp) | Medium | Backtracking where every node of the recursion tree is a subset. | Time O(n * 2^n), Space O(n) recursion (excluding output) |
| 072 | [39. Combination Sum](10_backtracking/072_combination_sum.cpp) | Medium | Backtracking with a start index. | Time roughly O(2^(target/min)), Space O(target/min) recursion depth |
| 073 | [46. Permutations](10_backtracking/073_permutations.cpp) | Medium | Swap-based backtracking. | Time O(n * n!), Space O(n) recursion |
| 074 | [90. Subsets II](10_backtracking/074_subsets_ii.cpp) | Medium | Sort, then skip equal values at the same recursion depth. | Time O(n * 2^n), Space O(n) |
| 075 | [40. Combination Sum II](10_backtracking/075_combination_sum_ii.cpp) | Medium | Sort, recurse with j + 1 (no reuse), and skip equal neighbors at the same depth. | Time O(2^n), Space O(n) |
| 076 | [79. Word Search](10_backtracking/076_word_search.cpp) | Medium | DFS from every cell. | Time O(m*n*4^L), Space O(L) recursion |
| 077 | [131. Palindrome Partitioning](10_backtracking/077_palindrome_partitioning.cpp) | Medium | Backtracking on the cut position. | Time O(n * 2^n), Space O(n) |
| 078 | [17. Letter Combinations of a Phone Number](10_backtracking/078_letter_combinations_of_a_phone_number.cpp) | Medium | Backtracking, one digit per level, trying each of its letters. | Time O(4^n * n), Space O(n) |
| 079 | [51. N-Queens](10_backtracking/079_n_queens.cpp) | Hard | Place one queen per row, with O(1) conflict checks. | Time O(n!), Space O(n^2) for the board |

### Graphs

**Pattern:** Grid DFS/BFS, multi-source BFS for distances, Kahn topological sort for dependencies, union-find for connectivity.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 080 | [200. Number of Islands](11_graphs/080_number_of_islands.cpp) | Medium | Flood fill. | Time O(m*n), Space O(m*n) recursion in the worst case (all land) |
| 081 | [133. Clone Graph](11_graphs/081_clone_graph.cpp) | Medium | DFS with a map original -> clone. | Time O(V + E), Space O(V) |
| 082 | [695. Max Area of Island](11_graphs/082_max_area_of_island.cpp) | Medium | Flood fill where the DFS returns the number of cells it sinks. | Time O(m*n), Space O(m*n) |
| 083 | [417. Pacific Atlantic Water Flow](11_graphs/083_pacific_atlantic_water_flow.cpp) | Medium | Reverse the direction. | Time O(m*n), Space O(m*n) |
| 084 | [130. Surrounded Regions](11_graphs/084_surrounded_regions.cpp) | Medium | Mark the survivors first. | Time O(m*n), Space O(m*n) |
| 085 | [994. Rotting Oranges](11_graphs/085_rotting_oranges.cpp) | Medium | Multi-source BFS. | Time O(m*n), Space O(m*n) |
| 086 | [286. Walls and Gates](11_graphs/086_walls_and_gates.cpp) | Medium | Multi-source BFS from all gates. | Time O(m*n), Space O(m*n) |
| 087 | [207. Course Schedule](11_graphs/087_course_schedule.cpp) | Medium | It's possible exactly when the directed graph has no cycle. Kahn's topological sort: | Time O(V + E), Space O(V + E) |
| 088 | [210. Course Schedule II](11_graphs/088_course_schedule_ii.cpp) | Medium | Same Kahn's algorithm; the order nodes leave the queue IS a topological order. | Time O(V + E), Space O(V + E) |
| 089 | [684. Redundant Connection](11_graphs/089_redundant_connection.cpp) | Medium | Union-find. | Time O(n * alpha(n)), Space O(n) |
| 090 | [323. Number of Connected Components in an Undirected Graph](11_graphs/090_number_of_connected_components.cpp) | Medium | Union-find. | Time O(E * alpha(n)), Space O(n) |
| 091 | [261. Graph Valid Tree](11_graphs/091_graph_valid_tree.cpp) | Medium | A tree is connected AND acyclic, which is equivalent to exactly n - 1 edges AND no cycle. | Time O(n * alpha(n)), Space O(n) |
| 092 | [127. Word Ladder](11_graphs/092_word_ladder.cpp) | Hard | BFS (unweighted shortest path). | Time O(N * L * 26), Space O(N * L) |

### Advanced Graphs

**Pattern:** Dijkstra (non-negative weights), Bellman-Ford (at most k edges), Prim MST, Hierholzer (use every edge), topo sort on derived edges.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 093 | [332. Reconstruct Itinerary](12_advanced_graphs/093_reconstruct_itinerary.cpp) | Hard | Hierholzer's algorithm for an Eulerian path. | Time O(E log E), Space O(E) |
| 094 | [1584. Min Cost to Connect All Points](12_advanced_graphs/094_min_cost_to_connect_all_points.cpp) | Medium | Prim's algorithm with an O(n^2) array (best for a complete/dense graph). | Time O(n^2), Space O(n) |
| 095 | [743. Network Delay Time](12_advanced_graphs/095_network_delay_time.cpp) | Medium | Dijkstra from k; the answer is the largest shortest-path distance. | Time O(E log V), Space O(V + E) |
| 096 | [778. Swim in Rising Water](12_advanced_graphs/096_swim_in_rising_water.cpp) | Hard | Dijkstra where a path's "cost" is the maximum elevation along it (not the sum). | Time O(n^2 log n), Space O(n^2) |
| 097 | [269. Alien Dictionary](12_advanced_graphs/097_alien_dictionary.cpp) | Hard | Build edges from adjacent word pairs, then topologically sort. | Time O(total chars), Space O(unique letters^2) |
| 098 | [787. Cheapest Flights Within K Stops](12_advanced_graphs/098_cheapest_flights_within_k_stops.cpp) | Medium | Bellman-Ford limited to k + 1 rounds. | Time O(k * E), Space O(n) |

### 1-D Dynamic Programming

**Pattern:** State = best answer for a prefix/amount. Write the recurrence, then shrink memory to O(1) or O(n).

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 099 | [70. Climbing Stairs](13_1d_dynamic_programming/099_climbing_stairs.cpp) | Easy | The last move onto step n came from n-1 or n-2, so ways(n) = ways(n-1) + ways(n-2) (Fibonacci). | Time O(n), Space O(1) |
| 100 | [746. Min Cost Climbing Stairs](13_1d_dynamic_programming/100_min_cost_climbing_stairs.cpp) | Easy | dp[i] = min cost to STAND on i = min(dp[i-1] + cost[i-1], dp[i-2] + cost[i-2]). | Time O(n), Space O(1) |
| 101 | [198. House Robber](13_1d_dynamic_programming/101_house_robber.cpp) | Medium | At each house: rob it (best up to i-2, plus this house) or skip it (best up to i-1). | Time O(n), Space O(1) |
| 102 | [213. House Robber II](13_1d_dynamic_programming/102_house_robber_ii.cpp) | Medium | You can't rob both the first and the last house, so solve two straight-line versions: | Time O(n), Space O(1) |
| 103 | [5. Longest Palindromic Substring](13_1d_dynamic_programming/103_longest_palindromic_substring.cpp) | Medium | Expand around every center. | Time O(n^2), Space O(1) |
| 104 | [647. Palindromic Substrings](13_1d_dynamic_programming/104_palindromic_substrings.cpp) | Medium | Same center expansion; every successful expansion step is one more palindrome. | Time O(n^2), Space O(1) |
| 105 | [91. Decode Ways](13_1d_dynamic_programming/105_decode_ways.cpp) | Medium | dp[i] = number of decodings of the first i characters. | Time O(n), Space O(1) |
| 106 | [322. Coin Change](13_1d_dynamic_programming/106_coin_change.cpp) | Medium | Bottom-up DP. dp[a] = min over coins c <= a of dp[a - c] + 1. | Time O(amount * coins), Space O(amount) |
| 107 | [152. Maximum Product Subarray](13_1d_dynamic_programming/107_maximum_product_subarray.cpp) | Medium | Track both the max and the min product of a subarray ending at i. | Time O(n), Space O(1) |
| 108 | [139. Word Break](13_1d_dynamic_programming/108_word_break.cpp) | Medium | dp[i] = the prefix s[0..i) can be segmented. | Time O(n^2 * L) because of substr hashing, Space O(n) |
| 109 | [300. Longest Increasing Subsequence](13_1d_dynamic_programming/109_longest_increasing_subsequence.cpp) | Medium | Patience sorting in O(n log n). | Time O(n log n), Space O(n) |
| 110 | [416. Partition Equal Subset Sum](13_1d_dynamic_programming/110_partition_equal_subset_sum.cpp) | Medium | 0/1 knapsack. We need a subset that sums to total / 2. | Time O(n * sum), Space O(sum) |

### 2-D Dynamic Programming

**Pattern:** Two indices (one per string, or an l/r interval). Fill a table; 0/1 knapsack loops go backwards.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 111 | [62. Unique Paths](14_2d_dynamic_programming/111_unique_paths.cpp) | Medium | paths(r, c) = paths(r-1, c) + paths(r, c-1). The first row and column are all 1s. | Time O(m*n), Space O(n) |
| 112 | [1143. Longest Common Subsequence](14_2d_dynamic_programming/112_longest_common_subsequence.cpp) | Medium | dp[i][j] = LCS of text1[0..i) and text2[0..j). | Time O(m*n), Space O(m*n) (can be reduced to O(min(m, n)) with two rows) |
| 113 | [309. Best Time to Buy and Sell Stock with Cooldown](14_2d_dynamic_programming/113_best_time_to_buy_and_sell_stock_with_cooldown.cpp) | Medium | A state machine with three states per day. | Time O(n), Space O(1) |
| 114 | [518. Coin Change II](14_2d_dynamic_programming/114_coin_change_ii.cpp) | Medium | Unbounded knapsack counting. | Time O(amount * coins), Space O(amount) |
| 115 | [494. Target Sum](14_2d_dynamic_programming/115_target_sum.cpp) | Medium | Turn it into subset-sum counting. | Time O(n * P), Space O(P) |
| 116 | [97. Interleaving String](14_2d_dynamic_programming/116_interleaving_string.cpp) | Medium | dp[i][j] = s3[0..i+j) can be built from s1[0..i) and s2[0..j). | Time O(m*n), Space O(n) |
| 117 | [329. Longest Increasing Path in a Matrix](14_2d_dynamic_programming/117_longest_increasing_path_in_a_matrix.cpp) | Hard | DFS + memoization. | Time O(m*n), Space O(m*n) |
| 118 | [115. Distinct Subsequences](14_2d_dynamic_programming/118_distinct_subsequences.cpp) | Hard | dp[j] = ways to form t[0..j) using the part of s processed so far. | Time O(m*n), Space O(n) |
| 119 | [72. Edit Distance](14_2d_dynamic_programming/119_edit_distance.cpp) | Medium | dp[i][j] = edits to turn word1[0..i) into word2[0..j). | Time O(m*n), Space O(m*n) (two rows are enough) |
| 120 | [312. Burst Balloons](14_2d_dynamic_programming/120_burst_balloons.cpp) | Hard | Interval DP, choosing which balloon bursts LAST. | Time O(n^3), Space O(n^2) |
| 121 | [10. Regular Expression Matching](14_2d_dynamic_programming/121_regular_expression_matching.cpp) | Hard | dp[i][j] = s[i..] matches p[j..] (suffix DP, filled bottom-up). | Time O(m*n), Space O(m*n) |

### Greedy

**Pattern:** Make the locally best move and argue it never hurts: farthest reach, reset start when the tank < 0, Kadane.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 122 | [53. Maximum Subarray](15_greedy/122_maximum_subarray.cpp) | Medium | Kadane's algorithm. | Time O(n), Space O(1) |
| 123 | [55. Jump Game](15_greedy/123_jump_game.cpp) | Medium | Track the farthest index reachable so far. | Time O(n), Space O(1) |
| 124 | [45. Jump Game II](15_greedy/124_jump_game_ii.cpp) | Medium | Implicit BFS over index ranges. | Time O(n), Space O(1) |
| 125 | [134. Gas Station](15_greedy/125_gas_station.cpp) | Medium | Greedy, one pass. | Time O(n), Space O(1) |
| 126 | [846. Hand of Straights](15_greedy/126_hand_of_straights.cpp) | Medium | Greedy with an ordered count map. | Time O(n log n), Space O(n) |
| 127 | [1899. Merge Triplets to Form Target Triplet](15_greedy/127_merge_triplets_to_form_target_triplet.cpp) | Medium | Greedy filter. | Time O(n), Space O(1) |
| 128 | [763. Partition Labels](15_greedy/128_partition_labels.cpp) | Medium | Greedy with each letter's last occurrence. | Time O(n), Space O(26) |
| 129 | [678. Valid Parenthesis String](15_greedy/129_valid_parenthesis_string.cpp) | Medium | Track the RANGE [lo, hi] of possible open-paren counts. | Time O(n), Space O(1) |

### Intervals

**Pattern:** Sort by start to merge, by end to keep the most non-overlapping; sweep starts/ends to count rooms.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 130 | [57. Insert Interval](16_intervals/130_insert_interval.cpp) | Medium | Three phases in one pass. | Time O(n), Space O(n) |
| 131 | [56. Merge Intervals](16_intervals/131_merge_intervals.cpp) | Medium | Sort by start, then sweep. | Time O(n log n), Space O(n) |
| 132 | [435. Non-overlapping Intervals](16_intervals/132_non_overlapping_intervals.cpp) | Medium | Greedy by END time (activity selection). | Time O(n log n), Space O(1) extra |
| 133 | [252. Meeting Rooms](16_intervals/133_meeting_rooms.cpp) | Easy | Sort by start; a meeting that starts before the previous one ends is a conflict. | Time O(n log n), Space O(1) |
| 134 | [253. Meeting Rooms II](16_intervals/134_meeting_rooms_ii.cpp) | Medium | Sweep with starts and ends sorted separately. | Time O(n log n), Space O(n) |
| 135 | [1851. Minimum Interval to Include Each Query](16_intervals/135_minimum_interval_to_include_each_query.cpp) | Hard | Offline sweep. Answer the queries in sorted order with a min-heap. | Time O((n + q) log n), Space O(n + q) |

### Math & Geometry

**Pattern:** Boundary walking for matrices, in-place markers, fast exponentiation, digit-by-digit arithmetic.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 136 | [48. Rotate Image](17_math_geometry/136_rotate_image.cpp) | Medium | Transpose (swap across the main diagonal), then reverse each row. | Time O(n^2), Space O(1) |
| 137 | [54. Spiral Matrix](17_math_geometry/137_spiral_matrix.cpp) | Medium | Four shrinking boundaries. | Time O(m*n), Space O(1) extra |
| 138 | [73. Set Matrix Zeroes](17_math_geometry/138_set_matrix_zeroes.cpp) | Medium | Use the first row and first column as marker storage. | Time O(m*n), Space O(1) |
| 139 | [202. Happy Number](17_math_geometry/139_happy_number.cpp) | Easy | The sequence is a linked list of numbers, so use Floyd's cycle detection (no hash set needed). | Time O(log n) per step, Space O(1) |
| 140 | [66. Plus One](17_math_geometry/140_plus_one.cpp) | Easy | From the last digit: a digit < 9 just increments and we're done; a 9 becomes 0 and the carry moves left. | Time O(n), Space O(1) except in the all-9s case |
| 141 | [50. Pow(x, n)](17_math_geometry/141_pow_x_n.cpp) | Medium | Fast exponentiation (exponentiation by squaring). | Time O(log n), Space O(1) |
| 142 | [43. Multiply Strings](17_math_geometry/142_multiply_strings.cpp) | Medium | Grade-school multiplication into a position array. | Time O(m*n), Space O(m + n) |
| 143 | [2013. Detect Squares](17_math_geometry/143_detect_squares.cpp) | Medium | Use stored points as the diagonal corner. | add O(1), count O(distinct points). Space O(distinct points) |

### Bit Manipulation

**Pattern:** x & (x-1) clears the lowest bit, XOR cancels pairs, shift-and-OR builds results, carry = (a & b) << 1.

| # | Problem | Difficulty | Approach | Complexity |
|---|---|---|---|---|
| 144 | [136. Single Number](18_bit_manipulation/144_single_number.cpp) | Easy | XOR everything. x ^ x = 0 and x ^ 0 = x, and XOR is commutative, so the pairs cancel. | Time O(n), Space O(1) |
| 145 | [191. Number of 1 Bits](18_bit_manipulation/145_number_of_1_bits.cpp) | Easy | n & (n - 1) clears the lowest set bit, so loop until n is 0. The loop runs once per set bit. | Time O(number of set bits), Space O(1) |
| 146 | [338. Counting Bits](18_bit_manipulation/146_counting_bits.cpp) | Easy | DP on bits. i >> 1 is i without its lowest bit, already computed. | Time O(n), Space O(n) |
| 147 | [190. Reverse Bits](18_bit_manipulation/147_reverse_bits.cpp) | Easy | 32 times: shift the result left, OR in n's lowest bit, then shift n right. | Time O(32), Space O(1) |
| 148 | [268. Missing Number](18_bit_manipulation/148_missing_number.cpp) | Easy | XOR every index 0..n with every value. Every present number cancels with its index, leaving the missing one. | Time O(n), Space O(1) |
| 149 | [371. Sum of Two Integers](18_bit_manipulation/149_sum_of_two_integers.cpp) | Medium | Simulate the adder. | Time O(32), Space O(1) |
| 150 | [7. Reverse Integer](18_bit_manipulation/150_reverse_integer.cpp) | Medium | Pop digits with % 10 and push them onto r, checking for overflow BEFORE r * 10 + d. | Time O(log x), Space O(1) |
