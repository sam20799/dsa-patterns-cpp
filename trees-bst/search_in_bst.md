
# Search in a Binary Search Tree (BST)

**Input:**
- root = [4, 2, 7, 1, 3]
- val = 2

## Binary Search Tree

```mermaid
flowchart TD
    A((4)) --> B((2))
    A --> C((7))

    B --> D((1))
    B --> E((3))

    style A fill:#16a34a,color:#fff
    style B fill:#2563eb,color:#fff
```

## Expected Output

```text
[2, 1, 3]
```

**Explanation:**

1. Start at root node 4.
2. Since 2 < 4, move to the left subtree.
3. Current node is 2.
4. Since 2 == 2, we found the target.
5. Return the subtree rooted at node 2.

## Returned Subtree

```mermaid
flowchart TD
    A((2)) --> B((1))
    A --> C((3))

    style A fill:#16a34a,color:#fff
```
