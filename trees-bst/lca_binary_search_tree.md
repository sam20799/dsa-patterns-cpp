
# Lowest Common Ancestor (LCA) of a BST

**Input:**
- root = [6, 2, 8, 0, 4, 7, 9, null, null, 3, 5]
- p = 2
- q = 8

## Binary Search Tree

```mermaid
flowchart TD
    A((6)) --> B((2))
    A --> C((8))

    B --> D((0))
    B --> E((4))

    C --> F((7))
    C --> G((9))

    E --> H((3))
    E --> I((5))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
```

## Expected Output

```text
6
```

**Explanation:**

1. Start at root node 6.
2. p = 2 and q = 8.
3. Since 2 < 6, p lies in the left subtree.
4. Since 8 > 6, q lies in the right subtree.
5. Both nodes are on opposite sides of node 6.

Therefore, node 6 is the Lowest Common Ancestor.

## LCA Visualization

```mermaid
flowchart TD
    A((6)) --> B((2))
    A --> C((8))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
```

**Key BST Logic:**

- If p and q are both smaller than root, go left.
- If p and q are both greater than root, go right.
- Otherwise, the current root is the LCA.
