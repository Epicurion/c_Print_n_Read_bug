# c_Print_n_Read_bug
In my gcc 16.2.1 on ArchLinux, for gcc 15.2.0 on Ubuntu the function works. 
```c
void toutEnUn(char a, char b, char c, char d, char e) {
	printf("%c %c %c %c %c\n", a, b, c, d, e);
}

void pChar(char c) {
	printf("%c ", c);
}

int main() {
	char i = 'a';
	printf("Many printf:\n");
	pChar(i);
	pChar(i++);
	pChar(i);
	pChar(++i);
	pChar(i);
	printf("\n");

	i = 'a';
	printf("One printf:\n");
	printf("%c %c %c %c %c\n", i, i++, i, ++i, i);

	i = 'a';
	printf("Function arguments:\n");
	toutEnUn(i, i++, i, ++i, i);
}
```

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
