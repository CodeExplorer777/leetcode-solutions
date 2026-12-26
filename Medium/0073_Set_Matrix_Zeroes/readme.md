# 73. Set Matrix Zeroes

## Problem Statement

Given an `n × m` integer matrix, if an element is `0`, set its entire row and column to `0`.

The modification must be performed **in-place**, without creating another matrix.

**Problem Link:** [LeetCode 73 – Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/)

**Difficulty:** Medium

**Topics:** Array, Matrix, In-place Manipulation

---

## Approach: Optimized In-place Marking

### Intuition

A brute-force approach would immediately mark the entire row and column whenever a zero is encountered. However, this could introduce additional zeroes that incorrectly affect other rows and columns.

A better approach uses two separate arrays to keep track of which rows and columns need to be set to zero. However, this requires additional space of `O(n + m)`.

To optimize space, we use the matrix itself as a marking structure:

- The **first column** stores markers for each row.
- The **first row** stores markers for each column.
- `matrix[0][0]` indicates whether the first row should be set to zero.
- An additional variable `col0` indicates whether the first column should be set to zero.

Since the first row and first column intersect at `matrix[0][0]`, a separate variable is necessary to distinguish their states.

This reduces the auxiliary space complexity to `O(1)`.

---

## Algorithm

### Step 1: Initialize Variables

- `n`: Number of rows.
- `m`: Number of columns.
- `col0 = 1`: Indicates that the first column does not initially need to be set to zero.

### Step 2: Mark Rows and Columns

Traverse the entire matrix.

Whenever `matrix[i][j] == 0`:

- Set `matrix[i][0] = 0` to mark the corresponding row.
- If `j != 0`, set `matrix[0][j] = 0` to mark the corresponding column.
- Otherwise, set `col0 = 0` to mark the first column.

### Step 3: Update the Inner Matrix

Traverse the matrix starting from row `1` and column `1`.

For every element, check whether:

- Its row marker `matrix[i][0]` is zero.
- Its column marker `matrix[0][j]` is zero.

If either condition is true, set the current element to zero.

The first row and first column are excluded from this traversal because they still contain the markers required for processing.

### Step 4: Update the First Row

If `matrix[0][0] == 0`, set every element of the first row to zero.

### Step 5: Update the First Column

If `col0 == 0`, set every element of the first column to zero.

The matrix is now modified according to the problem requirements.

---

## Example Walkthrough

### Input

```text
matrix = [
    [1, 1, 1],
    [1, 0, 1],
    [1, 1, 1]
]
```

### Step 1: Initial State

```text
       C0  C1  C2
       -----------
R0  |   1   1   1
R1  |   1   0   1
R2  |   1   1   1

col0 = 1
```

### Step 2: Mark Rows and Columns

A zero is found at `matrix[1][1]`.

Therefore:

- Set `matrix[1][0] = 0` to mark row 1.
- Set `matrix[0][1] = 0` to mark column 1.

```text
       C0  C1  C2
       -----------
R0  |   1   0   1
R1  |   0   0   1
R2  |   1   1   1

col0 = 1
```

### Step 3: Process the Inner Matrix

| Element | Row Marker | Column Marker | Action |
|---|---|---|---|
| matrix[1][1] | 0 | 0 | Already zero |
| matrix[1][2] | 0 | 1 | Set to zero |
| matrix[2][1] | 1 | 0 | Set to zero |
| matrix[2][2] | 1 | 1 | Remain unchanged |

The matrix becomes:

```text
       C0  C1  C2
       -----------
R0  |   1   0   1
R1  |   0   0   0
R2  |   1   0   1
```

### Step 4: Process the First Row

```text
matrix[0][0] = 1
```

The first row does not need to be entirely set to zero.

### Step 5: Process the First Column

```text
col0 = 1
```

The first column does not need to be entirely set to zero.

### Final Output

```text
[
    [1, 0, 1],
    [0, 0, 0],
    [1, 0, 1]
]
```

---

## Complexity Analysis

### Time Complexity: O(n × m)

| Operation | Complexity |
|---|---|
| Marking rows and columns | O(n × m) |
| Updating the inner matrix | O(n × m) |
| Updating the first row | O(m) |
| Updating the first column | O(n) |
| **Overall** | **O(n × m)** |

### Space Complexity: O(1)

No additional arrays or matrices are used. The existing matrix serves as the marking structure, and only a constant number of variables are required.

---

## Approach Comparison

| Approach | Time Complexity | Auxiliary Space |
|---|---|---|
| Brute Force with deferred marking | O(n × m × (n + m)) | O(n × m) |
| Separate Row and Column Arrays | O(n × m) | O(n + m) |
| Optimized In-place Marking | O(n × m) | O(1) |

---

## Edge Cases

- Matrix containing no zeroes.
- Matrix containing only zeroes.
- Zero present in the first row.
- Zero present in the first column.
- Zero present at `matrix[0][0]`.
- Matrix containing a single row or column.
- Matrix containing multiple zeroes.

---

## Key Takeaways

- Utilize existing data structures to reduce auxiliary space.
- Separate the marking phase from the modification phase to prevent unintended propagation of zeroes.
- Handle overlapping markers using an additional variable.
- Process the first row before the first column to preserve the state of `matrix[0][0]`.
- Achieve optimal time complexity with constant auxiliary space.

**Algorithmic Pattern:** In-place Matrix Marking

**Time Complexity:** O(n × m)

**Space Complexity:** O(1)