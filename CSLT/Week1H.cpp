#include <stdio.h>
#include <math.h>

int main() {
	float dien_tich, P;
	int a, b, c, chu_vi;
	scanf("%d%d%d", &a, &b, &c);
	printf("%d\n", chu_vi = a + b + c);
	P = (float)chu_vi / 2;
	printf("%.2f", dien_tich = sqrt(P * (P - a) * (P - b) * (P - c)));
	return 0;
}
