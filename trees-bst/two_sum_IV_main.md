
# LeetCode 653 — Two Sum IV (BST)

## 1. Problem

Given the root of a Binary Search Tree (BST) and an integer `k`, determine whether there are two different nodes whose values add up to `k`.

We will solve this using:
- Two stacks.
- Inorder traversal (Ascending).
- Reverse Inorder traversal (Descending).
- Two-pointer technique.

### BST Example

```mermaid
flowchart TD
    A((5)) --> B((3))
    A --> C((6))

    B --> D((2))
    B --> E((4))

    C --> F((7))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
    style D fill:#64748b,color:#fff
    style E fill:#64748b,color:#fff
    style F fill:#64748b,color:#fff
```

For `k = 9`:

```text
2 + 7 = 9

Output: true
```

---

## 2. Complete C++ Code

```cpp
#include <iostream>
#include <stack>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int data) {
        val = data;
        left = nullptr;
        right = nullptr;
    }
};

// Returns next smallest node (Inorder)
TreeNode* getSmall(stack<TreeNode*>& asc) {

    if (asc.empty()) return nullptr;

    TreeNode* small = asc.top();
    asc.pop();

    TreeNode* rightChild = small->right;

    while (rightChild) {
        asc.push(rightChild);
        rightChild = rightChild->left;
    }

    return small;
}

// Returns next largest node (Reverse Inorder)
TreeNode* getBig(stack<TreeNode*>& desc) {

    if (desc.empty()) return nullptr;

    TreeNode* big = desc.top();
    desc.pop();

    TreeNode* leftChild = big->left;

    while (leftChild) {
        desc.push(leftChild);
        leftChild = leftChild->right;
    }

    return big;
}

bool findTarget(TreeNode* root, int k) {

    if (root == nullptr) return false;

    stack<TreeNode*> asc;
    stack<TreeNode*> desc;

    TreeNode* t = root;

    // Initialize ascending stack
    while (t) {
        asc.push(t);
        t = t->left;
    }

    // Initialize descending stack
    t = root;

    while (t) {
        desc.push(t);
        t = t->right;
    }

    // Get smallest and largest nodes
    TreeNode* i = getSmall(asc);
    TreeNode* j = getBig(desc);

    // Two pointer approach
    while (i && j && i != j && i->val < j->val) {

        long long sum = (long long)i->val + j->val;

        if (sum == k) return true;

        if (sum > k) {
            j = getBig(desc);
        }
        else {
            i = getSmall(asc);
        }
    }

    return false;
}

int main() {

    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    int k = 9;

    cout << boolalpha << findTarget(root, k);

    return 0;
}
```

---

## 3. Understanding getSmall() — Ascending Iterator

### Concept

`getSmall()` returns the next smallest node in the BST.

It uses Inorder Traversal:

```text
Left -> Root -> Right
```

### Initial Stack Creation

We start from the root and continuously move left.

```cpp
TreeNode* t = root;

while(t) {
    asc.push(t);
    t = t->left;
}
```

### Visual Diagram

```mermaid
flowchart TD
    A((5)) --> B((3))
    B --> C((2))

    style A fill:#2563eb,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#16a34a,color:#fff
```

Push order:

```text
Push 5
Push 3
Push 2
```

Stack (TOP first):

```text
    TOP
     |
    [2]
    [3]
    [5]
     |
   BOTTOM
```

The top element is `2`, which is the smallest node.

### How getSmall() Works

```cpp
TreeNode* getSmall(stack<TreeNode*>& asc) {

    if(asc.empty()) return nullptr;

    TreeNode* small = asc.top();
    asc.pop();

    TreeNode* rightChild = small->right;

    while(rightChild) {
        asc.push(rightChild);
        rightChild = rightChild->left;
    }

    return small;
}
```

### Step-by-step

1. Pop the top node.
2. Save it as the smallest node.
3. Move to its right child.
4. Push the leftmost path of that right subtree.
5. Return the popped node.

### Example: First Call

Initially:

```text
TOP
[2]
[3]
[5]
```

Pop `2`.

Since `2` has no right child, nothing else is pushed.

```text
Returned: 2

Stack:
TOP
[3]
[5]
```

### Example: Second Call

Pop `3`.

Node `3` has a right child `4`.

So we push `4`.

```text
Returned: 3

Stack:
TOP
[4]
[5]
```

### Example: Third Call

Pop `4`.

```text
Returned: 4

Stack:
TOP
[5]
```

### Complete Ascending Order

```mermaid
flowchart LR
    A((2)) --> B((3))
    B --> C((4))
    C --> D((5))
    D --> E((6))
    E --> F((7))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
    style D fill:#2563eb,color:#fff
    style E fill:#2563eb,color:#fff
    style F fill:#2563eb,color:#fff
```

```text
2 -> 3 -> 4 -> 5 -> 6 -> 7
```

---

## 4. Understanding getBig() — Descending Iterator

### Concept

`getBig()` returns the next largest node in the BST.

It uses Reverse Inorder Traversal:

```text
Right -> Root -> Left
```

### Initial Stack Creation

We start from the root and continuously move right.

```cpp
TreeNode* t = root;

while(t) {
    desc.push(t);
    t = t->right;
}
```

### Visual Diagram

```mermaid
flowchart TD
    A((5)) --> B((6))
    B --> C((7))

    style A fill:#2563eb,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#16a34a,color:#fff
```

Push order:

```text
Push 5
Push 6
Push 7
```

Stack (TOP first):

```text
    TOP
     |
    [7]
    [6]
    [5]
     |
   BOTTOM
```

The top element is `7`, which is the largest node.

### How getBig() Works

```cpp
TreeNode* getBig(stack<TreeNode*>& desc) {

    if(desc.empty()) return nullptr;

    TreeNode* big = desc.top();
    desc.pop();

    TreeNode* leftChild = big->left;

    while(leftChild) {
        desc.push(leftChild);
        leftChild = leftChild->right;
    }

    return big;
}
```

### Step-by-step

1. Pop the top node.
2. Save it as the largest node.
3. Move to its left child.
4. Push the rightmost path of that left subtree.
5. Return the popped node.

### Example: First Call

Initially:

```text
TOP
[7]
[6]
[5]
```

Pop `7`.

Since `7` has no left child:

```text
Returned: 7

Stack:
TOP
[6]
[5]
```

### Example: Second Call

Pop `6`.

Node `6` has a left child `4`? No.

In this particular tree, node `6` has no left child.

```text
Returned: 6

Stack:
TOP
[5]
```

### Complete Descending Order

```mermaid
flowchart LR
    A((7)) --> B((6))
    B --> C((5))
    C --> D((4))
    D --> E((3))
    E --> F((2))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
    style D fill:#2563eb,color:#fff
    style E fill:#2563eb,color:#fff
    style F fill:#2563eb,color:#fff
```

```text
7 -> 6 -> 5 -> 4 -> 3 -> 2
```

---

## 5. Two Pointer Approach

Now we have two iterators:

```text
Ascending:  2 -> 3 -> 4 -> 5 -> 6 -> 7

Descending: 7 -> 6 -> 5 -> 4 -> 3 -> 2
```

We initialize:

```cpp
TreeNode* i = getSmall(asc);
TreeNode* j = getBig(desc);
```

Initially:

```text
i = 2
j = 7
```

Calculate:

```cpp
long long sum = (long long)i->val + j->val;
```

There are three possible cases.

### Case 1: sum == k

We found the answer.

```cpp
if(sum == k) return true;
```

### Case 2: sum > k

The sum is too large.

We need a smaller value.

Move `j` to the next smaller node.

```cpp
j = getBig(desc);
```

### Case 3: sum < k

The sum is too small.

We need a larger value.

Move `i` to the next larger node.

```cpp
i = getSmall(asc);
```

### Decision Diagram

```mermaid
flowchart TD
    A([Start]) --> B[Calculate i + j]
    B --> C{sum == k?}

    C -->|Yes| D([Return true])
    C -->|No| E{sum > k?}

    E -->|Yes| F[Move j to next smaller node]
    E -->|No| G[Move i to next larger node]

    F --> B
    G --> B

    B --> H{Pointers crossed or same node?}
    H -->|Yes| I([Return false])
```

---

## 6. Complete Dry Run — k = 9

Our tree:

```mermaid
flowchart TD
    A((5)) --> B((3))
    A --> C((6))
    B --> D((2))
    B --> E((4))
    C --> F((7))

    style A fill:#16a34a,color:#fff
    style D fill:#2563eb,color:#fff
    style F fill:#2563eb,color:#fff
```

Initial values:

```text
i = 2
j = 7
k = 9
```

| Step | i | j | Sum | Action |
|---|---:|---:|---:|---|
| 1 | 2 | 7 | 9 | Found |

```text
2 + 7 = 9

Output: true
```

### Dry Run — k = 10

| Step | i | j | Sum | Action |
|---|---:|---:|---:|---|
| 1 | 2 | 7 | 9 | Advance i |
| 2 | 3 | 7 | 10 | Found |

```text
3 + 7 = 10

Output: true
```

### Dry Run — k = 20

| Step | i | j | Sum | Action |
|---|---:|---:|---:|---|
| 1 | 2 | 7 | 9 | Advance i |
| 2 | 3 | 7 | 10 | Advance i |
| 3 | 4 | 7 | 11 | Advance i |
| 4 | 5 | 7 | 12 | Advance i |
| 5 | 6 | 7 | 13 | Advance i |
| 6 | 7 | 7 | - | Same node, stop |

```text
Output: false
```

---

## 7. Understanding the While Condition

```cpp
while(i && j && i != j && i->val < j->val)
```

Each condition has a purpose.

| Condition | Meaning |
|---|---|
| `i` | Ascending iterator must have a valid node |
| `j` | Descending iterator must have a valid node |
| `i != j` | Cannot use the same node twice |
| `i->val < j->val` | Pointers must not meet or cross |

**Important:** The strict value comparison assumes unique BST keys, as in the usual LeetCode 653 constraints. If duplicate-valued nodes are allowed, use iterator-position tracking or another approach so two distinct equal-valued nodes can also be considered.

---

## 8. Complexity Analysis

Let:

- `N` = Number of nodes.
- `H` = Height of the BST.

| Operation | Time Complexity |
|---|---|
| Initialize ascending stack | O(H) |
| Initialize descending stack | O(H) |
| Each iterator advancement | Amortized O(1) |
| Complete traversal/search | O(N) |

### Overall Time Complexity

```text
O(N)
```

Each node is pushed and popped at most once per iterator.

### Auxiliary Space Complexity

```text
O(H)
```

| BST Type | Space |
|---|---|
| Balanced BST | O(log N) |
| Skewed BST | O(N) |

---

## 9. Complete Logic — One Diagram

```mermaid
flowchart TD
    A([BST Root]) --> B[Initialize Ascending Stack]
    A --> C[Initialize Descending Stack]

    B --> D[getSmall]
    C --> E[getBig]

    D --> F[Smallest Node i]
    E --> G[Largest Node j]

    F --> H[Calculate i + j]
    G --> H

    H --> I{sum == k?}

    I -->|Yes| J([Return true])
    I -->|No| K{sum > k?}

    K -->|Yes| L[getBig: Next Smaller]
    K -->|No| M[getSmall: Next Larger]

    L --> N{Pointers valid and not crossed?}
    M --> N

    N -->|Yes| H
    N -->|No| O([Return false])

    style J fill:#16a34a,color:#fff
    style O fill:#dc2626,color:#fff
```

---

## 10. Key Concepts to Remember

| Function | Traversal | Order |
|---|---|---|
| `getSmall()` | Inorder | Smallest to Largest |
| `getBig()` | Reverse Inorder | Largest to Smallest |

### Remember:

```text
getSmall()
    Left -> Root -> Right

getBig()
    Right -> Root -> Left
```

**The main takeaway:**

We are not converting the BST into an array.

Instead, we are generating the next smallest and next largest values only when needed using two independent stack-based iterators.

This is the **BST version of the Two Pointer technique**.

