#include <stdio.h>

int main() {
	char ki_tu;
	char chain[100];
	int interger;
	float real_number;
	scanf("%c", &ki_tu);
	scanf("%s", &chain);
	scanf("%d", &interger);
	scanf("%f", &real_number);
	printf("%c\n", ki_tu);
	printf("%s\n", chain);
	printf("%d\n", interger);
	printf("%.2f\n", real_number);
	return 0;
}
