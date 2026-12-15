# Problem Solving Using Data Structures and Algorithms (BCSPCC313)

**Bapuji Institute of Engineering and Technology, Davangere**  
Department of Computer Science and Engineering (3rd Semester, 2026–2027)  
**Course Coordinator:** Dr. Vishwanath V K

### Submitted By
| Name | USN |
| :--- | :--- |
| 1. Mishaal | 4BZ25CS096 |
| 2. Mohammed Suleman | 4BZ25CS097 |
| 3. Nihkil Namdev Rangrej | BIET26CS605 |
| 4. Mohammad Saad Makandar | BIET26CS624 |
| 5. Mohmmed Shahid | BIET26CS667 |

---

## 1. Repository Structure & Source Code

All 14 C programs are organized into seven numbered topic folders:

| Prob. | Topic | Program Description | Source File |
| :---: | :--- | :--- | :--- |
| 1.1 | Stack & Queue | Balanced Parentheses Matching | [`01_Stack_and_Queue/p1_1_balanced_parentheses.c`](./01_Stack_and_Queue/p1_1_balanced_parentheses.c) |
| 1.2 | Stack & Queue | Circular Queue Using Arrays | [`01_Stack_and_Queue/p1_2_circular_queue.c`](./01_Stack_and_Queue/p1_2_circular_queue.c) |
| 2.1 | Trees & Traversals | Binary Tree & Recursive Traversals | [`02_Trees_and_Traversals/p2_1_binary_tree_traversals.c`](./02_Trees_and_Traversals/p2_1_binary_tree_traversals.c) |
| 2.2 | Trees & Traversals | Leaf & Total Node Count | [`02_Trees_and_Traversals/p2_2_tree_node_leaf_count.c`](./02_Trees_and_Traversals/p2_2_tree_node_leaf_count.c) |
| 3.1 | Threaded Binary Trees | Right-Threaded BST Insert & Inorder | [`03_Threaded_Binary_Trees/p3_1_right_threaded_bst.c`](./03_Threaded_Binary_Trees/p3_1_right_threaded_bst.c) |
| 3.2 | Threaded Binary Trees | Double-Threaded BST & Reverse Inorder | [`03_Threaded_Binary_Trees/p3_2_double_threaded_bst.c`](./03_Threaded_Binary_Trees/p3_2_double_threaded_bst.c) |
| 4.1 | Binary Search Trees | BST Insert, Search, Min & Max | [`04_Binary_Search_Trees/p4_1_bst_insert_search_minmax.c`](./04_Binary_Search_Trees/p4_1_bst_insert_search_minmax.c) |
| 4.2 | Binary Search Trees | BST Node Deletion (0, 1, 2 Children) | [`04_Binary_Search_Trees/p4_2_bst_deletion.c`](./04_Binary_Search_Trees/p4_2_bst_deletion.c) |
| 5.1 | Graphs & Traversals | Vertex In-Degree & Out-Degree | [`05_Graphs_and_Traversals/p5_1_graph_degrees.c`](./05_Graphs_and_Traversals/p5_1_graph_degrees.c) |
| 5.2 | Graphs & Traversals | Recursive DFS & Connectivity Check | [`05_Graphs_and_Traversals/p5_2_graph_dfs_connectivity.c`](./05_Graphs_and_Traversals/p5_2_graph_dfs_connectivity.c) |
| 6.1 | Hashing | Hash Table with Linear Probing | [`06_Hashing/p6_1_hash_linear_probing.c`](./06_Hashing/p6_1_hash_linear_probing.c) |
| 6.2 | Hashing | Hash Table with Separate Chaining | [`06_Hashing/p6_2_hash_separate_chaining.c`](./06_Hashing/p6_2_hash_separate_chaining.c) |
| 7.1 | Leftist Trees | Min-Leftist Tree Insert & Delete-Min | [`07_Leftist_Trees/p7_1_min_leftist_tree.c`](./07_Leftist_Trees/p7_1_min_leftist_tree.c) |
| 7.2 | Leftist Trees | Merging Two Min-Leftist Trees | [`07_Leftist_Trees/p7_2_merge_leftist_trees.c`](./07_Leftist_Trees/p7_2_merge_leftist_trees.c) |

Compile any program with:
```bash
gcc -Wall -Wextra <folder>/<program>.c -o program && ./program
```

---

## 2. Problem Statements & Algorithms

### Topic 1: Stack and Queue Applications

#### Problem 1.1: Balanced Parentheses and Bracket Matching
- **Algorithm:** (1) Initialize top = -1 for character stack st[MAX]. (2) Scan expression left-to-right: push any opening bracket '(', '{', '['. (3) On a closing bracket ')', '}', ']', return unbalanced if stack is empty or popped opening bracket does not match. (4) After scanning, report Balanced if top == -1, else Unbalanced.

#### Problem 1.2: Circular Queue Implementation Using Arrays
- **Algorithm:** (1) Initialize front = rear = -1 for cq[SIZE]. (2) Enqueue: if (rear + 1) % SIZE == front, report Overflow; else set front = 0 if empty, advance rear = (rear + 1) % SIZE, and store value. (3) Dequeue: if empty, report Underflow; print cq[front]; reset to -1 if front == rear, else front = (front + 1) % SIZE. (4) Display: iterate circularly from front to rear.

### Topic 2: Trees and Tree Traversals

#### Problem 2.1: Binary Tree Creation and Recursive Traversals
- **Algorithm:** (1) Define struct Node with data, left, and right. (2) In createTree(), read an integer; return NULL if -1, else allocate node and recursively build left and right subtrees. (3) Traverse recursively in Inorder (L-Root-R), Preorder (Root-L-R), and Postorder (L-R-Root).

#### Problem 2.2: Leaf Node Count and Total Node Count of a Binary Tree
- **Algorithm:** (1) Build a 6-node binary tree via createNode(). (2) countNodes(r): return 0 if NULL, else 1 + countNodes(left) + countNodes(right). (3) countLeaves(r): return 0 if NULL, 1 if both left and right are NULL, else countLeaves(left) + countLeaves(right).

### Topic 3: Threaded Binary Trees

#### Problem 3.1: Right-Threaded BST Insertion and Inorder Traversal
- **Algorithm:** (1) Store rthread flag (1 = successor thread, 0 = real right child). (2) insert: locate parent following right links only when rthread == 0; attach new node with rthread = 1, pointing its right thread to its parent (if left child) or inheriting parent's thread (if right child). (3) inorder: start at leftmost node; follow right directly if rthread == 1, else move to leftmost node of right subtree.

#### Problem 3.2: Double-Threaded BST and Reverse Inorder Traversal
- **Algorithm:** (1) Maintain both lthread and rthread flags. (2) insert: search along real child links (thread == 0); on left insertion, set n->left = par->left and n->right = par; mirror on right insertion. (3) reverseInorder: start at rightmost node; follow left thread if lthread == 1, else step left and go to its rightmost node.

### Topic 4: Binary Search Trees (BST)

#### Problem 4.1: BST Insertion, Searching, and Finding Min/Max
- **Algorithm:** (1) insert: recursively place smaller keys left and larger keys right. (2) search: compare key with root and recurse left or right. (3) findMin / findMax: walk down the leftmost or rightmost pointer chain until NULL.

#### Problem 4.2: Deletion of a Node from a BST
- **Algorithm:** (1) Locate target node recursively. (2) If left child is NULL, free node and return right child (handles 0-child and 1-right-child). (3) If right child is NULL, free node and return left child. (4) If two children exist, copy the inorder successor's value (minimum of right subtree) and recursively delete that successor.

### Topic 5: Graphs and Graph Traversals

#### Problem 5.1: Vertex In-Degree and Out-Degree Using Adjacency Matrix
- **Algorithm:** (1) Read vertex count n and directed adjacency matrix adj[n][n]. (2) For each vertex i from 0 to n-1, sum row i (adj[i][j]) for out-degree and sum column i (adj[j][i]) for in-degree. (3) Display the degree table for all vertices.

#### Problem 5.2: Depth-First Search (DFS) and Graph Connectivity Check
- **Algorithm:** (1) Read n and adj[n][n]; initialize visited[] to 0. (2) In dfs(v), mark v visited, print v, and recurse on all unvisited adjacent vertices. (3) Call dfs(0); if any vertex remains unvisited, report Disconnected, else Connected.

### Topic 6: Hashing

#### Problem 6.1: Hash Table with Linear Probing
- **Algorithm:** (1) Initialize ht[SIZE] slots to -1. (2) insert(k): probe (k % SIZE + i) % SIZE for i = 0..SIZE-1 and store in the first -1 slot. (3) search(k): probe linearly; return index on match or -1 upon hitting an empty slot.

#### Problem 6.2: Hash Table with Separate Chaining
- **Algorithm:** (1) Initialize bucket head array chain[SIZE] to NULL. (2) insert(k): prepend a new node at chain[k % SIZE] in O(1) time. (3) deleteKey(k): traverse bucket k % SIZE with prev/curr, unlink target node, and free it.

### Topic 7: Leftist Trees

#### Problem 7.1: Min-Leftist Tree Insertion and Delete-Min
- **Algorithm:** (1) Store data, null-path length s (1 for single node), and child pointers. (2) merge(h1, h2): keep smaller root as h1, recursively set h1->right = merge(h1->right, h2), swap children if left == NULL or left->s < right->s, and update s. (3) insert: merge root with single-node tree. (4) deleteMin: merge root's left and right subtrees and free old root.

#### Problem 7.2: Merging Two Independent Min-Leftist Trees
- **Algorithm:** (1) Build two separate Min-Leftist Trees H1 and H2 using insert(). (2) Print Preorder traversal with s-values for both trees. (3) Call H = merge(H1, H2) along their rightmost paths while maintaining the leftist property, and print Preorder of H and its new minimum root.

---

## 3. Sample Inputs, Outputs & Test Cases

**1.1 Balanced Parentheses & Bracket Matching**
- `Balanced Test: {[a+(b*c)]-d}  ->  Result: Balanced Expression`
- `Unbalanced Test: ([a+b)}  ->  Result: Unbalanced Expression`

**1.2 Circular Queue (SIZE = 5)**
- `Enqueue(10, 20, 30) -> Display: 10 20 30 -> Dequeue: 10 -> Enqueue(40, 50, 60)`
- `Enqueue(70): Queue Overflow! Cannot insert 70 -> Display: 20 30 40 50 60`

**2.1 Binary Tree Creation & Recursive Traversals**
- `Preorder Input (-1 for NULL): 10 20 40 -1 -1 50 -1 -1 30 -1 60 -1 -1`
- `Inorder: 40 20 50 10 30 60 | Preorder: 10 20 40 50 30 60 | Postorder: 40 50 20 60 30 10`

**2.2 Leaf Node Count & Total Node Count**
- `Tree: Root=10, L=20 (40, 50), R=30 (R=60)`
- `Total Nodes: 6  |  Leaf Nodes: 3`

**3.1 Right-Threaded BST**
- `Input Keys: {50, 30, 70, 20, 40, 60, 80}`
- `Non-Recursive Inorder Traversal: 20 30 40 50 60 70 80`

**3.2 Double-Threaded BST**
- `Input Keys: {45, 25, 65, 15, 35, 55, 75}`
- `Reverse Inorder Traversal (Descending Order): 75 65 55 45 35 25 15`

**4.1 BST Insert, Search & Min/Max**
- `Input Keys: {40, 20, 60, 10, 30, 50, 70}  |  Search Key: 30`
- `Inorder: 10 20 30 40 50 60 70 | Element 30 found | Min: 10 | Max: 70`

**4.2 BST Node Deletion**
- `Initial: 20 30 40 50 60 70 80  |  After Del 20 (Leaf): 30 40 50 60 70 80`
- `After Del 30 (1 Child): 40 50 60 70 80  |  After Del 50 (2 Children): 40 60 70 80`

**5.1 Graph Vertex In-Degree & Out-Degree**
- `Input: n=4, Directed Edges={(0,1), (0,2), (1,2), (2,3), (3,1)}`
- `Output: V0(In=0,Out=2) | V1(In=2,Out=1) | V2(In=2,Out=1) | V3(In=1,Out=1)`

**5.2 Graph DFS & Connectivity Check**
- `Case A (n=5, vertex 4 isolated): DFS: 0 1 3 2 -> Result: The graph is Disconnected.`
- `Case B (n=4, cycle 0-1-3-2-0):   DFS: 0 1 3 2 -> Result: The graph is Connected.`

**6.1 Hash Table — Linear Probing (SIZE = 10)**
- `Keys: {23, 43, 13, 27, 89} -> Indices: 23->3, 43->4, 13->5, 27->7, 89->9`
- `Search 13 -> Key 13 found at index 5.`

**6.2 Hash Table — Separate Chaining (SIZE = 7)**
- `Keys: {15, 11, 27, 8, 12, 22} -> Bucket 1: 22 -> 8 -> 15 -> NULL`
- `Delete 8 -> Deleted key 8 from bucket 1 -> Bucket 1: 22 -> 15 -> NULL`

**7.1 Min-Leftist Tree Insert & Delete-Min**
- `Inorder: 15(s=1) 10(s=2) 25(s=1) 5(s=2) 30(s=1) 8(s=1)`
- `Deleted Minimum Element: 5  |  After Delete-Min: 15(s=1) 10(s=2) 25(s=1) 8(s=2) 30(s=1)`

**7.2 Merging Two Min-Leftist Trees**
- `H1: 7[s=2] 12[s=1] 20[s=1] 35[s=1]  |  H2: 4[s=2] 18[s=1] 24[s=1] 50[s=1]`
- `Merged H: 4[s=2] 7[s=2] 20[s=2] 35[s=1] 24[s=1] 50[s=1] 12[s=1] 18[s=1]  |  New Root: 4`

### Consolidated Test Case Verification Summary

| Prob. | Test Scenario | Expected Behavior | Observed Output | Status |
| :---: | :--- | :--- | :--- | :---: |
| 1.1 | Nested & mismatched brackets | Matches pairs; flags mismatch | Balanced / Unbalanced verified | PASS |
| 1.2 | Wrap-around & overflow | Reuses slot 0; blocks 6th item | Wraps cleanly; Overflow on 70 | PASS |
| 2.1 | Dynamic tree with NULLs | Accurate In/Pre/Postorder | All 3 orders verified | PASS |
| 2.2 | 6-node incomplete binary tree | Total = 6; Leaves = 3 | Printed Total 6 and Leaves 3 | PASS |
| 3.1 | Stack-free inorder traversal | Sorted via rthread links | Printed 20..80 iteratively | PASS |
| 3.2 | Reverse inorder via lthread | Strict descending order | Printed 75..15 iteratively | PASS |
| 4.1 | Search hit + Min/Max | Finds 30; Min=10, Max=70 | Found 30; Min=10, Max=70 | PASS |
| 4.2 | 0-, 1-, and 2-child deletion | Inorder stays sorted | Sorted after 20, 30, 50 deleted | PASS |
| 5.1 | 4-vertex directed graph | Accurate row/col degree sums | All in/out degrees verified | PASS |
| 5.2 | Connected vs. disconnected | Flags isolated vertex 4 | Disconnected (n=5); Connected (n=4) | PASS |
| 6.1 | Multi-key collision (23,43,13) | Probes 3, 4, 5; finds 13 | Stored at 3, 4, 5; found 13 at 5 | PASS |
| 6.2 | Middle-node chain deletion | Unlinks 8; keeps 22 -> 15 | Bucket 1 is 22 -> 15 -> NULL | PASS |
| 7.1 | Delete-Min & s-value update | Removes 5; s(left) >= s(right) | Deleted 5; valid s-values | PASS |
| 7.2 | Merge two 4-node heaps | 8-node tree; root = 4 | Valid merged preorder; root = 4 | PASS |

---

## 4. Time and Space Complexity Analysis

| Prob. | Algorithm / Program | Best / Average Time | Worst-Case Time | Space Complexity |
| :---: | :--- | :--- | :--- | :--- |
| 1.1 | Balanced Parentheses (Stack) | O(n) | O(n) | O(n) auxiliary stack |
| 1.2 | Circular Queue (Array) | O(1) Enq/Deq; O(n) Disp | O(1) Enq/Deq; O(n) Disp | O(SIZE) fixed array |
| 2.1 | Binary Tree & DFS | O(n) | O(n) | O(n) nodes + O(h) stack |
| 2.2 | Total & Leaf Node Count | O(n) | O(n) | O(h) recursion stack |
| 3.1 | Right-Threaded BST | Ins O(log n); Inord O(n) | Ins O(n); Inord O(n) | O(1) extra traversal space |
| 3.2 | Double-Threaded BST | Ins O(log n); Rev O(n) | Ins O(n); Rev O(n) | O(1) extra traversal space |
| 4.1 | BST Ins, Search, Min/Max | O(log n) | O(n) (skewed) | O(h) stack; O(1) Min/Max |
| 4.2 | BST Node Deletion | O(log n) | O(n) (skewed) | O(h) recursion stack |
| 5.1 | Graph In/Out-Degree (Matrix) | O(V²) | O(V²) | O(V²) matrix + O(1) aux |
| 5.2 | Graph DFS & Connectivity | O(V²) | O(V²) | O(V²) matrix + O(V) stack |
| 6.1 | Hash Table (Linear Probe) | O(1) Insert & Search | O(M) (clustering) | O(M) fixed array |
| 6.2 | Hash Table (Chaining) | O(1) Ins; O(1 + α) Del | O(n) (all collide) | O(M + n) buckets & nodes |
| 7.1 | Min-Leftist (Ins/DelMin) | O(log n) | O(log n) | O(n) + O(log n) stack |
| 7.2 | Merge Leftist Trees | O(log n₁ + log n₂) | O(log n₁ + log n₂) | O(n₁ + n₂) + O(log(n₁+n₂)) |

### Analytical Justification
- **Stack & Queue (1.1–1.2):** Each bracket is pushed and popped at most once in Balanced Parentheses Matching (O(n)); modulo indexing in the Circular Queue eliminates element shifting for strict O(1) Enqueue/Dequeue.
- **Trees & Threaded BSTs (2.1–3.2):** Recursive traversals and node/leaf counting visit all n nodes in O(n) time using O(h) stack space; Threaded BSTs reuse the n + 1 NULL pointers to achieve O(1) auxiliary traversal space.
- **BSTs (4.1–4.2):** Operations follow a single root-to-leaf path of length h—O(log n) when balanced, degrading to O(n) on sorted input.
- **Graphs (5.1–5.2):** Scanning rows and columns of length V for degree computation and DFS traversal in an adjacency matrix yields O(V²) time and space.
- **Hashing (6.1–6.2):** Uniform hashing gives O(1) average lookup. Linear Probing avoids pointer overhead but suffers primary clustering; Separate Chaining inserts in O(1) and scales beyond M keys.
- **Leftist Trees (7.1–7.2):** Enforcing s(left) >= s(right) bounds the rightmost spine to floor(log2(n + 1)), guaranteeing O(log n) worst-case Merge, Insert, and Delete-Min.
