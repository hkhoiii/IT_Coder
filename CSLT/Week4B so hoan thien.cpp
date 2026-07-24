#include <stdio.h>

bool so_hoan_thien(int n) {
	int sum = 0;
	for(int i = 1; i < n; i++) {
		if(n % i == 0) 
			sum += i;
	}
	return sum == n;
}
void liet_ke(int n) {
	for(int i = 1; i <= n; i++) {
		if(so_hoan_thien(i))
		printf("%d ", i);
	}
	printf("\n");
}
long tich_so_hoan_thien(long n) {
	long tich = 1;
	for(int i = 1; i <= n; i++) {
		if(so_hoan_thien(i))
		tich *= i;
	}
	return tich;
}
int main() {
	int n;
	scanf("%d", &n);
	if(so_hoan_thien(n)) {
		printf("Yes\n");
	} else {
		printf("No\n");
	}
	liet_ke(n);
	printf("%ld\n", tich_so_hoan_thien(n));
	return 0;
}
