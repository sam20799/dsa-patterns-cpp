
# Lowest Common Ancestor (LCA)

**Input:**
- root = [3, 5, 1, 6, 2, 0, 8, null, null, 7, 4]
- p = 5
- q = 1

## Binary Tree

```mermaid
flowchart TD
    A((3)) --> B((5))
    A --> C((1))

    B --> D((6))
    B --> E((2))

    C --> F((0))
    C --> G((8))

    E --> H((7))
    E --> I((4))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
    style C fill:#2563eb,color:#fff
```

## Expected Output

```text
3
```

**Explanation:** Node 3 is the lowest common ancestor because 5 is in its left subtree and 1 is in its right subtree.
