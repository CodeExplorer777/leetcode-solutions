# 2149. Rearrange Array Elements by Sign

## 📌 Problem Statement

Given a **0-indexed integer array `nums` of even length**, containing an equal number of positive and negative integers, rearrange the elements so that:

- Every consecutive pair of elements has opposite signs.
- Positive integers appear before negative integers.
- The relative order of positive and negative integers is preserved.

Return the rearranged array.

---

## 💡 Approach

The solution uses **Two Pointers + Extra Array** to rearrange elements based on their signs.

We create a new array `arr` of the same size as the original array.

Maintain two pointers:

- `pos = 0` — points to the next available even index for positive numbers.
- `neg = 1` — points to the next available odd index for negative numbers.

### 1. Initialize the Pointers

```text
pos = 0 
neg = 1
```

Positive numbers will occupy indices `0, 2, 4, 6...`.

Negative numbers will occupy indices `1, 3, 5, 7...`.

### 2. Traverse the Original Array

For every element in `nums`:

**If the element is positive:**

- Place it at `arr[pos]`.
- Increment `pos` by `2`.

**If the element is negative:**

- Place it at `arr[neg]`.
- Increment `neg` by `2`.

### 3. Return the Rearranged Array

Since both pointers advance by two positions, positive and negative elements are automatically placed in alternating positions.

The original relative order of elements is also preserved because we traverse the input array from left to right.

---

## 🧠 Algorithm

1. Calculate the size `n` of the input array.
2. Create an auxiliary array `arr` of size `n`.
3. Initialize `pos = 0` and `neg = 1`.
4. Traverse the original array:
   - If `nums[i] >= 0`, place it at `arr[pos]` and increment `pos` by `2`.
   - Otherwise, place it at `arr[neg]` and increment `neg` by `2`.
5. Return the rearranged array.

---

## 🔍 Example

### Input

```text
nums = [3, 1, -2, -5, 2, -4]
```

### Traversal

| Element | Type | Position in Result |
|---:|---|---:|
| 3 | Positive | 0 |
| 1 | Positive | 2 |
| -2 | Negative | 1 |
| -5 | Negative | 3 |
| 2 | Positive | 4 |
| -4 | Negative | 5 |

### Output

```text
[3, -2, 1, -5, 2, -4]
```

### Explanation

- Positive elements occupy even indices: `0, 2, 4`.
- Negative elements occupy odd indices: `1, 3, 5`.
- The relative order of positive and negative elements remains unchanged.

---

## ⏱️ Complexity Analysis

Let `n` be the size of the input array.

### Time Complexity

**O(n)** — The original array is traversed exactly once, and each element is placed in its corresponding position.

### Space Complexity

**O(n)** — An additional array of size `n` is used to store the rearranged elements.

---

## 🎯 Key Takeaways

- Two pointers can efficiently manage separate positions for positive and negative elements.
- Even indices are reserved for positive numbers.
- Odd indices are reserved for negative numbers.
- Incrementing pointers by `2` maintains the alternating arrangement.
- Traversing the original array from left to right preserves relative ordering.
- The solution achieves **O(n) time and O(n) extra space**.