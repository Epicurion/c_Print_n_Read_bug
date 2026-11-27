# c_Print_n_Read_bug
The result is 
```c
Many printf:
a a b c c
One printf:
c b b b a
Function arguments:
c b c c c
```
The problem is in the function arguments. I think the code first take the ++i and 'a' becomes 'b', next it printf(i++) and 'b' becomes 'c', so all the others i are printed.
