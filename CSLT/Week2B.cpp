#include <stdio.h>
#include <math.h>

int main() {
	float a,b, c, d;
	printf("nhap cac so thuc a, b, c: ");
	scanf("%f%f%f", &a, &b, &c);
	if(a == 0) {
		if(b == 0) {
			if(c == 0) {
				printf("Countless");
			} else {
				printf("None");
			}
		} else {
			printf("%.2f", -c / b);
		}
	} else {
		d = pow(b,2) - 4 * a * c;
		if(d < 0) {
			printf("None");
		} else if(d == 0) {
			printf("%.2f", -b / (2 * a));
		} else {
			printf("%.2f %.2f", (-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
		}
	}
}
