#include <stdio.h>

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
