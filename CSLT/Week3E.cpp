#include <stdio.h>

int main() {
	int integer1, integer2;
	scanf("%d %d", &integer1, &integer2);
	for(int i = 1; i <= integer1; i++) {
		for(int j = 1; j <= integer2; j++)
			printf("* ");
			printf("\n");
	}
}
