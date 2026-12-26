# 48. Rotate Image

## 📌 Problem Statement

Given an `n × n` square matrix representing an image, rotate the image by **90 degrees clockwise**.

The rotation must be performed **in-place**, without allocating another two-dimensional matrix.

**Problem Link:** [LeetCode 48 – Rotate Image](https://leetcode.com/problems/rotate-image/)

**Difficulty:** Medium

**Topics:** Array, Mathematics, Matrix

---

## 💡 Approach 1: Brute Force

### Intuition

Create an additional matrix of the same dimensions and place each element from the original matrix into its corresponding rotated position.

For a 90-degree clockwise rotation, the index transformation is:

`(i, j) → (j, n - 1 - i)`

Where:

- `i` represents the original row index.
- `j` represents the original column index.
- `n` represents the size of the matrix.

### Algorithm

1. Create a new matrix of size `n × n`.
2. Traverse every element of the original matrix.
3. Place each element at its corresponding rotated position using the index transformation.
4. The new matrix represents the rotated image.

### Complexity Analysis

- **Time Complexity:** O(n²)
- **Space Complexity:** O(n²)

This approach requires additional memory and therefore does not satisfy the in-place requirement.

---

## 🚀 Approach 2: Optimal — Transpose and Reverse

### Intuition

Instead of creating another matrix, a 90-degree clockwise rotation can be performed using two mathematical operations:

1. Transpose the matrix.
2. Reverse every row.

Both operations can be performed in-place.

### Step 1: Transpose the Matrix

Transposing a matrix means interchanging its rows and columns.

The index transformation is:

`(i, j) → (j, i)`

Swap elements across the main diagonal.

Only elements above the main diagonal need to be processed to prevent swapping the same pair twice.

### Step 2: Reverse Each Row

After transposing the matrix, reverse every row individually.

This converts the transposed matrix into a matrix rotated by 90 degrees clockwise.

The combined index transformation becomes:

`(i, j) → (j, i) → (j, n - 1 - i)`

---

## 🧠 Algorithm

1. Determine the size `n` of the square matrix.
2. Traverse the elements above the main diagonal.
3. Swap each element with its corresponding element across the diagonal.
4. Traverse every row of the transposed matrix.
5. Reverse each row.
6. The original matrix now represents the image rotated by 90 degrees clockwise.

---

## 🔍 Example Walkthrough

### Input Matrix

```text
1  2  3
4  5  6
7  8  9
```

### Step 1: Transpose the Matrix

Perform the following swaps:

| Original Position | Transposed Position | Values Swapped |
|---|---|---|
| (0, 1) | (1, 0) | 2 ↔ 4 |
| (0, 2) | (2, 0) | 3 ↔ 7 |
| (1, 2) | (2, 1) | 6 ↔ 8 |

After transposing:

```text
1  4  7
2  5  8
3  6  9
```

### Step 2: Reverse Each Row

| Original Row | Reversed Row |
|---|---|
| [1, 4, 7] | [7, 4, 1] |
| [2, 5, 8] | [8, 5, 2] |
| [3, 6, 9] | [9, 6, 3] |

### Final Output

```text
7  4  1
8  5  2
9  6  3
```

The matrix has been successfully rotated by 90 degrees clockwise.

---

## ⏱️ Complexity Analysis

Let `n` be the number of rows and columns.

### Time Complexity

| Operation | Complexity |
|---|---|
| Transposing the matrix | O(n²) |
| Reversing each row | O(n²) |
| **Overall** | **O(n²)** |

### Space Complexity

All transformations are performed directly on the original matrix without allocating another matrix.

**O(1)** auxiliary space.

---

## 📊 Approach Comparison

| Approach | Time Complexity | Space Complexity | In-place |
|---|---|---|---|
| Brute Force | O(n²) | O(n²) | No |
| Transpose and Reverse | O(n²) | O(1) | Yes |

---

## 🧪 Edge Cases

- Matrix containing a single element.
- Matrix containing identical elements.
- Matrix containing negative integers.
- Matrix containing zeroes.
- Matrix with even or odd dimensions.

---

## 🎯 Key Takeaways

- Matrix rotation can be simplified using mathematical transformations.
- Transposing interchanges the rows and columns.
- Reversing each row after transposition produces a 90-degree clockwise rotation.
- Processing only one side of the main diagonal prevents duplicate swaps.
- The optimal approach eliminates the need for an additional matrix.
- The solution achieves **O(n²) time complexity and O(1) auxiliary space**.

**Algorithmic Pattern:** In-place Matrix Transformation
