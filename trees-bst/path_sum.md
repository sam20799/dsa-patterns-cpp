
# Binary Tree – Path Sum (LeetCode 112)

## 1. Problem

Given the root of a binary tree and an integer `targetSum`, return `true` if there is a **root-to-leaf path** where the sum of all node values equals `targetSum`.

A leaf is a node that has no left or right child.

---

## 2. Binary Tree in C++

```cpp
#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

int main() {
    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(4);
    root->right = new TreeNode(8);

    root->left->left = new TreeNode(11);

    root->left->left->left = new TreeNode(7);
    root->left->left->right = new TreeNode(2);

    root->right->left = new TreeNode(13);
    root->right->right = new TreeNode(4);

    root->right->right->right = new TreeNode(1);

    return 0;
}
```

---

## 3. Tree Visualization

```mermaid
flowchart TD
    A((5)) --> B((4))
    A --> C((8))
    B --> D((11))
    D --> E((7))
    D --> F((2))
    C --> G((13))
    C --> H((4))
    H --> I((1))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
    style D fill:#2563eb,color:#fff
    style E fill:#dc2626,color:#fff
    style F fill:#16a34a,color:#fff
    style G fill:#dc2626,color:#fff
    style H fill:#2563eb,color:#fff
    style I fill:#dc2626,color:#fff
```

**Target = 22**

- Green: nodes on the successful path.
- Blue: intermediate nodes.
- Red: other leaf nodes.
- Successful path: `5 → 4 → 11 → 2`.
- Sum: `5 + 4 + 11 + 2 = 22`.
- Expected answer: `true`.

---

## 4. Recursive Solution

```cpp
bool solve(TreeNode* root, int sum, int target) {
    if (root == nullptr) return false;

    sum += root->val;

    // Check only when we reach a leaf.
    if (root->left == nullptr && root->right == nullptr) {
        return sum == target;
    }

    // Check left subtree first, then right subtree if needed.
    return solve(root->left, sum, target) ||
           solve(root->right, sum, target);
}

bool hasPathSum(TreeNode* root, int targetSum) {
    return solve(root, 0, targetSum);
}
```

---

## 5. Understanding the Recursive Logic

At every node, the function performs these steps:

1. **Base case:** If `root == nullptr`, return `false`.
2. **Update sum:** Add the current node's value to `sum`.
3. **Leaf check:** If both children are `nullptr`, compare `sum` with `target`.
4. **Recursive calls:** If it is not a leaf, search the left and right subtrees.
5. **Return:** Use `||` to return `true` if either subtree contains a valid path.

### Recursion Flowchart

```mermaid
flowchart TD
    A([solve root, sum, target]) --> B{root == nullptr?}
    B -- Yes --> C([return false])
    B -- No --> D[sum += root->val]
    D --> E{Is root a leaf?}
    E -- Yes --> F{sum == target?}
    F -- Yes --> G([return true])
    F -- No --> H([return false])
    E -- No --> I[Evaluate left recursive call]
    I --> J{Left returns true?}
    J -- Yes --> K([return true])
    J -- No --> L[Evaluate right recursive call]
    L --> M([return right result])

    style C fill:#dc2626,color:#fff
    style G fill:#16a34a,color:#fff
    style H fill:#dc2626,color:#fff
    style K fill:#16a34a,color:#fff
    style M fill:#2563eb,color:#fff
```

---

## 6. Dry Run – Target = 22

The tree has four root-to-leaf paths:

| Root-to-leaf path | Calculation | Result |
|---|---|---|
| `5 → 4 → 11 → 7` | `5 + 4 + 11 + 7 = 27` | `false` |
| `5 → 4 → 11 → 2` | `5 + 4 + 11 + 2 = 22` | `true` |
| `5 → 8 → 13` | `5 + 8 + 13 = 26` | `false` |
| `5 → 8 → 4 → 1` | `5 + 8 + 4 + 1 = 18` | `false` |

The algorithm finds the second path and returns `true`.

Because of short-circuit evaluation, it does not need to explore the remaining right subtree after finding that valid path.

---

## 7. Important Concept – Short-Circuit Evaluation (`||`)

The recursive return statement is:

```cpp
return solve(root->left, sum, target) ||
       solve(root->right, sum, target);
```

The logical OR (`||`) operator stops evaluating as soon as its left operand is `true`.

| Left result | Right evaluated? | Final result |
|---|---|---|
| `false` | Yes | Depends on right |
| `true` | No | `true` |

Examples:

```cpp
false || false  // false
false || true   // true
true  || false  // true
true  || true   // true
```

### Why Does `true` Not Become `false`?

Suppose the left recursive call returns `true`:

```cpp
return true || solve(root->right, sum, target);
```

C++ does not execute the right recursive call.

The expression immediately evaluates to `true`.

The `true` result then propagates back through the recursive calls.

---

## 8. Why the Original Code Did Not Work

Original function signature:

```cpp
void solve(TreeNode* root, int sum, int target, bool res)
```

Here, `res` is passed **by value**. Each recursive call receives its own copy.

Therefore:

```cpp
if (sum == target) {
    res = true;
}
```

updates only the local copy.

The original `res` in `hasPathSum()` remains `false`.

One possible fix is passing by reference:

```cpp
void solve(TreeNode* root, int sum, int target, bool &res)
```

But returning `bool` directly is cleaner for this problem.

---

## 9. Complexity Analysis

Let `N` be the number of nodes in the tree and `H` be its height.

- **Time complexity:** `O(N)` worst case, because each node may be visited once.
- **Auxiliary space:** `O(H)` for the recursion call stack.
  - Balanced tree: `O(log N)`.
  - Skewed tree: `O(N)`.

---

## 10. Key Takeaways

- A valid path must start at the root and end at a leaf.
- Check the sum only when reaching a leaf.
- Pass the accumulated sum by value; each recursive branch gets its own copy.
- Return `bool` directly instead of maintaining an external result variable.
- Use `||` when either the left or right subtree can provide a valid answer.
- Short-circuit evaluation avoids exploring the right subtree when the left subtree already returns `true`.
