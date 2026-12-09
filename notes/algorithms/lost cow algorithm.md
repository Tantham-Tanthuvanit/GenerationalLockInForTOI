--
tags:
  - algorithm
---
---
goal is to find a certain object on the number line at position y but we don't know where y is. Most efficient way to solve this is to use the lost cow algorithm. It states that we should move to $x + (-1)^n * 2^{n-1}$. or in other words, move in a zig zag pattern until we encounter the object. first position is $x + 1$ then it will be $x-2$ then $x+4$ and so on.
