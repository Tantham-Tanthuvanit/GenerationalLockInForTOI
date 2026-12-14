---
tags:
  - algorithm
---
---

## What it is
- Fast way to calculate the sum of $k\times k$ area inside a matrix
- $pref[i][j]$ sums up all elements in the area from $0$ to $i$ and from $0$ to $j$

## How it works
- $pref[i][j]=pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1]$
- we subtract $pref[i-1][j-1]$ since it is counted twice inside $pref[i][j]$

![[Pasted image 20261212190721.png]]

---

## Query $k\times k$ area
- get the prefix sum of $pref[i][j]$ where $i$ and $j$ are the upper bounds of the area
- subtract $pref[i-k][j]$ and $pref[i][j-k]$ from it since they don't count
- add $pref[i-1][j-1]$ back into it since it gets added twice

![[Pasted image 20261212191010.png]]