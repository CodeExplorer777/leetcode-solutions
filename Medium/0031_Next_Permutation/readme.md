# 31. Next Permutation

## 📌 Problem Statement

Given an array of integers `nums`, rearrange it into the **next lexicographically greater permutation** of numbers.

If such an arrangement is not possible, rearrange the array into its lowest possible order (ascending order).

The rearrangement must be performed in-place with only constant extra memory.

---

## 💡 Approach

The solution uses the **Greedy Approach + Two Pointers** to find the next lexicographically greater permutation.

The algorithm follows three main steps.

### 1. Find the Breakpoint

Traverse the array from right to left and find the first index `i` satisfying:

```text
nums[i] < nums[i + 1]
```

This index is called the **breakpoint**.

It identifies the position that needs to be increased to generate the next greater permutation.

If no such index exists, the entire array is in descending order, meaning it is already the largest permutation.

In that case, reverse the entire array to obtain the smallest permutation.

### 2. Find the Next Greater Element

Starting from the last index, traverse backwards and find the first element greater than `nums[index]`.

Swap these two elements.

Because the suffix is in descending order, the first element found from the right that is greater than the breakpoint is the smallest possible element that can replace it while making the permutation greater.

### 3. Reverse the Remaining Suffix

After swapping, reverse the subarray starting from `index + 1` to the end.

The suffix becomes ascending, producing the smallest possible arrangement after the breakpoint.

This ensures that the resulting permutation is the **immediate next lexicographical permutation**, not just any greater permutation.

---

## 🧠 Algorithm

1. Initialize `index = -1`.
2. Traverse the array from right to left:
   - Find the first position where `nums[i] < nums[i + 1]`.
   - Store this position as `index`.
3. If `index == -1`:
   - Reverse the entire array.
   - Return.
4. Traverse from the last index towards `index + 1`:
   - Find the first element greater than `nums[index]`.
   - Swap both elements.
5. Reverse the subarray from `index + 1` to the end.
6. The array now contains the next permutation.

---

## 🔍 Example

### Input

```text
nums = [2, 1, 3, 4, 5, 0, 0]
```

### Step 1: Find the Breakpoint

Traverse from right to left.

The first position satisfying:

```text
nums[i] < nums[i + 1]
```

is index `2`, where:

```text
3 < 4
```

Therefore:

```text
index = 2
```

### Step 2: Find the Next Greater Element

Starting from the right, find the first element greater than `nums[2]`, which is `3`.

The element is `5`.

Swap `3` and `5`:

```text
[2, 1, 5, 4, 3, 0, 0]
```

### Step 3: Reverse the Suffix

Reverse the subarray after index `2`:

```text
Before: [4, 3, 0, 0]
After:  [0, 0, 3, 4]
```

### Final Output

```text
[2, 1, 5, 0, 0, 3, 4]
```

---

## ⏱️ Complexity Analysis

Let `n` be the size of the array.

### Time Complexity

- Finding the breakpoint: O(n)
- Finding the next greater element: O(n)
- Reversing the suffix: O(n)

**Overall: O(n)**

### Space Complexity

The algorithm performs all operations in-place without using an additional array.

**O(1)**

---

## 🎯 Key Takeaways

- Next Permutation is based on finding the smallest possible lexicographically greater arrangement.
- The breakpoint identifies the position that needs to be modified.
- Swapping with the smallest available greater element ensures the next permutation is as close as possible to the current one.
- Reversing the suffix produces its minimum arrangement.
- If no breakpoint exists, reversing the entire array gives the smallest permutation.
- The solution achieves **O(n) time and O(1) extra space**.
