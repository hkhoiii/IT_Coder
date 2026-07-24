#include <stdio.h>

int main() {
	int integer;
	scanf("%d", &integer);
	if(integer < 2) {
		printf("NO", integer);
	} else {
		int wish = 0;
		for(int i = 1; i <= integer; i++) {
			if(integer % i == 0) {
				wish++;
			}
		}
		if(wish == 2) {
			printf("YES", integer);
		} else {
			printf("NO", integer);
		}
	}
}
